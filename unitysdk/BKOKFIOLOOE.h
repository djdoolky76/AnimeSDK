#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FOENLNEMEGC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BKOKFIOLOOE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BKOKFIOLOOE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BKOKFIOLOOE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x814550)
#define BKOKFIOLOOE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BKOKFIOLOOE_HGNKDFGGMMM_1_OFFSET UNITYSDK_OFFSET(0x16CE4190)
#define BKOKFIOLOOE_HGNKDFGGMMM_OFFSET UNITYSDK_OFFSET(0x16CE4120)
#define BKOKFIOLOOE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x814540)
#define BKOKFIOLOOE___INIT_OFFSET UNITYSDK_OFFSET(0x814520)

inline static constexpr unsigned int BKOKFIOLOOE_TypeDefinitionIndex = 14161;

struct alignas(8) BKOKFIOLOOE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOKFIOLOOE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BKOKFIOLOOE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FOENLNEMEGC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FOENLNEMEGC&))((::PBYTE)hIl2Cpp + BKOKFIOLOOE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOKFIOLOOE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::BKOKFIOLOOE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BKOKFIOLOOE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BKOKFIOLOOE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::BKOKFIOLOOE HGNKDFGGMMM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BKOKFIOLOOE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BKOKFIOLOOE_HGNKDFGGMMM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::BKOKFIOLOOE HGNKDFGGMMM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BKOKFIOLOOE CCPFNEJPEPE)
	{
		return ((::BKOKFIOLOOE(*)(::FlatBuffers::ByteBuffer*, ::BKOKFIOLOOE))((::PBYTE)hIl2Cpp + BKOKFIOLOOE_HGNKDFGGMMM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOKFIOLOOE_ELHEGLOJKPK_OFFSET))(this);
	}
};
