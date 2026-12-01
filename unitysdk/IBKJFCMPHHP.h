#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HFKHHICJOKB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IBKJFCMPHHP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IBKJFCMPHHP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IBKJFCMPHHP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x829090)
#define IBKJFCMPHHP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IBKJFCMPHHP_IBNOBHJFNCN_1_OFFSET UNITYSDK_OFFSET(0x176FACC0)
#define IBKJFCMPHHP_IBNOBHJFNCN_OFFSET UNITYSDK_OFFSET(0x176FAC50)
#define IBKJFCMPHHP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8290D0)
#define IBKJFCMPHHP___INIT_OFFSET UNITYSDK_OFFSET(0x829070)

inline static constexpr unsigned int IBKJFCMPHHP_TypeDefinitionIndex = 13848;

struct alignas(8) IBKJFCMPHHP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBKJFCMPHHP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBKJFCMPHHP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::IBKJFCMPHHP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IBKJFCMPHHP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBKJFCMPHHP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HFKHHICJOKB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HFKHHICJOKB&))((::PBYTE)hIl2Cpp + IBKJFCMPHHP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::IBKJFCMPHHP IBNOBHJFNCN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IBKJFCMPHHP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBKJFCMPHHP_IBNOBHJFNCN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBKJFCMPHHP_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBKJFCMPHHP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::IBKJFCMPHHP IBNOBHJFNCN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IBKJFCMPHHP CCPFNEJPEPE)
	{
		return ((::IBKJFCMPHHP(*)(::FlatBuffers::ByteBuffer*, ::IBKJFCMPHHP))((::PBYTE)hIl2Cpp + IBKJFCMPHHP_IBNOBHJFNCN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
