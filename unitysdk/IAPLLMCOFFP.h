#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PFMEAFDGBCF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IAPLLMCOFFP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IAPLLMCOFFP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IAPLLMCOFFP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x817CF0)
#define IAPLLMCOFFP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IAPLLMCOFFP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x817D30)
#define IAPLLMCOFFP_NNPGGKMMNDN_1_OFFSET UNITYSDK_OFFSET(0x16E09A50)
#define IAPLLMCOFFP_NNPGGKMMNDN_OFFSET UNITYSDK_OFFSET(0x16E09950)
#define IAPLLMCOFFP___INIT_OFFSET UNITYSDK_OFFSET(0x817CD0)

inline static constexpr unsigned int IAPLLMCOFFP_TypeDefinitionIndex = 10393;

struct alignas(8) IAPLLMCOFFP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IAPLLMCOFFP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IAPLLMCOFFP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IAPLLMCOFFP NNPGGKMMNDN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IAPLLMCOFFP CCPFNEJPEPE)
	{
		return ((::IAPLLMCOFFP(*)(::FlatBuffers::ByteBuffer*, ::IAPLLMCOFFP))((::PBYTE)hIl2Cpp + IAPLLMCOFFP_NNPGGKMMNDN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IAPLLMCOFFP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::IAPLLMCOFFP NNPGGKMMNDN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IAPLLMCOFFP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IAPLLMCOFFP_NNPGGKMMNDN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::IAPLLMCOFFP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IAPLLMCOFFP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IAPLLMCOFFP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::UInt64>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IAPLLMCOFFP_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PFMEAFDGBCF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PFMEAFDGBCF&))((::PBYTE)hIl2Cpp + IAPLLMCOFFP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
