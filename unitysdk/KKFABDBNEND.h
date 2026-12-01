#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/APKJCDGPIBN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KKFABDBNEND_BHKBFFDGHCM_1_OFFSET UNITYSDK_OFFSET(0x174511C0)
#define KKFABDBNEND_BHKBFFDGHCM_OFFSET UNITYSDK_OFFSET(0x17451120)
#define KKFABDBNEND_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KKFABDBNEND_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KKFABDBNEND_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8228B0)
#define KKFABDBNEND_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KKFABDBNEND_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8228A0)
#define KKFABDBNEND___INIT_OFFSET UNITYSDK_OFFSET(0x822880)

inline static constexpr unsigned int KKFABDBNEND_TypeDefinitionIndex = 12134;

struct alignas(8) KKFABDBNEND
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFABDBNEND_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KKFABDBNEND___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::APKJCDGPIBN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::APKJCDGPIBN&))((::PBYTE)hIl2Cpp + KKFABDBNEND_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFABDBNEND_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::KKFABDBNEND BHKBFFDGHCM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KKFABDBNEND CCPFNEJPEPE)
	{
		return ((::KKFABDBNEND(*)(::FlatBuffers::ByteBuffer*, ::KKFABDBNEND))((::PBYTE)hIl2Cpp + KKFABDBNEND_BHKBFFDGHCM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::KKFABDBNEND BHKBFFDGHCM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KKFABDBNEND(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KKFABDBNEND_BHKBFFDGHCM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::KKFABDBNEND FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KKFABDBNEND(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KKFABDBNEND_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFABDBNEND_ELHEGLOJKPK_OFFSET))(this);
	}
};
