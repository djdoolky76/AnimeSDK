#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EAFCGLHCPED.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IBOFCMGNCHP_CDKAHJIHFHC_1_OFFSET UNITYSDK_OFFSET(0x176FBC90)
#define IBOFCMGNCHP_CDKAHJIHFHC_OFFSET UNITYSDK_OFFSET(0x176FB990)
#define IBOFCMGNCHP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IBOFCMGNCHP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IBOFCMGNCHP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8291E0)
#define IBOFCMGNCHP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IBOFCMGNCHP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8291D0)
#define IBOFCMGNCHP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x829220)
#define IBOFCMGNCHP___INIT_OFFSET UNITYSDK_OFFSET(0x8291B0)

inline static constexpr unsigned int IBOFCMGNCHP_TypeDefinitionIndex = 10175;

struct alignas(8) IBOFCMGNCHP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBOFCMGNCHP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBOFCMGNCHP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IBOFCMGNCHP CDKAHJIHFHC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IBOFCMGNCHP CCPFNEJPEPE)
	{
		return ((::IBOFCMGNCHP(*)(::FlatBuffers::ByteBuffer*, ::IBOFCMGNCHP))((::PBYTE)hIl2Cpp + IBOFCMGNCHP_CDKAHJIHFHC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EAFCGLHCPED& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EAFCGLHCPED&, ::System::Int32&))((::PBYTE)hIl2Cpp + IBOFCMGNCHP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EAFCGLHCPED& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EAFCGLHCPED&))((::PBYTE)hIl2Cpp + IBOFCMGNCHP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBOFCMGNCHP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::IBOFCMGNCHP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IBOFCMGNCHP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBOFCMGNCHP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::IBOFCMGNCHP CDKAHJIHFHC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IBOFCMGNCHP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBOFCMGNCHP_CDKAHJIHFHC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBOFCMGNCHP_IGEMJOIFLJN_OFFSET))(this);
	}
};
