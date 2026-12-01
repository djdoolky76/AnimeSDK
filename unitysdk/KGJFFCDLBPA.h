#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FPBLOJODEBF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KGJFFCDLBPA_CKNGIHJEEGP_1_OFFSET UNITYSDK_OFFSET(0x18C2C9B0)
#define KGJFFCDLBPA_CKNGIHJEEGP_OFFSET UNITYSDK_OFFSET(0x18C2C940)
#define KGJFFCDLBPA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KGJFFCDLBPA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KGJFFCDLBPA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x857030)
#define KGJFFCDLBPA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KGJFFCDLBPA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x857080)
#define KGJFFCDLBPA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x857070)
#define KGJFFCDLBPA___INIT_OFFSET UNITYSDK_OFFSET(0x857010)

inline static constexpr unsigned int KGJFFCDLBPA_TypeDefinitionIndex = 12721;

struct alignas(8) KGJFFCDLBPA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGJFFCDLBPA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KGJFFCDLBPA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::KGJFFCDLBPA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KGJFFCDLBPA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KGJFFCDLBPA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FPBLOJODEBF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FPBLOJODEBF&))((::PBYTE)hIl2Cpp + KGJFFCDLBPA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGJFFCDLBPA_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGJFFCDLBPA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::KGJFFCDLBPA CKNGIHJEEGP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KGJFFCDLBPA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KGJFFCDLBPA_CKNGIHJEEGP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::KGJFFCDLBPA CKNGIHJEEGP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KGJFFCDLBPA CCPFNEJPEPE)
	{
		return ((::KGJFFCDLBPA(*)(::FlatBuffers::ByteBuffer*, ::KGJFFCDLBPA))((::PBYTE)hIl2Cpp + KGJFFCDLBPA_CKNGIHJEEGP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FPBLOJODEBF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FPBLOJODEBF&, ::System::Int32&))((::PBYTE)hIl2Cpp + KGJFFCDLBPA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
