#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OFODNEPCNCK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JMKLABDEPEE_CABGLIKIKEI_1_OFFSET UNITYSDK_OFFSET(0x14566AD0)
#define JMKLABDEPEE_CABGLIKIKEI_OFFSET UNITYSDK_OFFSET(0x14566A70)
#define JMKLABDEPEE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JMKLABDEPEE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JMKLABDEPEE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A9260)
#define JMKLABDEPEE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JMKLABDEPEE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7A92A0)
#define JMKLABDEPEE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A92B0)
#define JMKLABDEPEE___INIT_OFFSET UNITYSDK_OFFSET(0x7A9240)

inline static constexpr unsigned int JMKLABDEPEE_TypeDefinitionIndex = 10765;

struct alignas(8) JMKLABDEPEE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMKLABDEPEE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JMKLABDEPEE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::JMKLABDEPEE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JMKLABDEPEE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JMKLABDEPEE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::JMKLABDEPEE CABGLIKIKEI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JMKLABDEPEE CCPFNEJPEPE)
	{
		return ((::JMKLABDEPEE(*)(::FlatBuffers::ByteBuffer*, ::JMKLABDEPEE))((::PBYTE)hIl2Cpp + JMKLABDEPEE_CABGLIKIKEI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::JMKLABDEPEE CABGLIKIKEI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JMKLABDEPEE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JMKLABDEPEE_CABGLIKIKEI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OFODNEPCNCK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OFODNEPCNCK&))((::PBYTE)hIl2Cpp + JMKLABDEPEE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OFODNEPCNCK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OFODNEPCNCK&, ::System::Int32&))((::PBYTE)hIl2Cpp + JMKLABDEPEE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMKLABDEPEE_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMKLABDEPEE_ELHEGLOJKPK_OFFSET))(this);
	}
};
