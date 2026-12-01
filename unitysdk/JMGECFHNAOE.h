#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DLFJEMDMDON.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JMGECFHNAOE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JMGECFHNAOE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JMGECFHNAOE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x818610)
#define JMGECFHNAOE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JMGECFHNAOE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x818650)
#define JMGECFHNAOE_NBLMJAKNKAC_1_OFFSET UNITYSDK_OFFSET(0x16E1AEE0)
#define JMGECFHNAOE_NBLMJAKNKAC_OFFSET UNITYSDK_OFFSET(0x16E1AE70)
#define JMGECFHNAOE___INIT_OFFSET UNITYSDK_OFFSET(0x8185F0)

inline static constexpr unsigned int JMGECFHNAOE_TypeDefinitionIndex = 12810;

struct alignas(8) JMGECFHNAOE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMGECFHNAOE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JMGECFHNAOE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::JMGECFHNAOE NBLMJAKNKAC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JMGECFHNAOE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JMGECFHNAOE_NBLMJAKNKAC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DLFJEMDMDON& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DLFJEMDMDON&))((::PBYTE)hIl2Cpp + JMGECFHNAOE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::JMGECFHNAOE NBLMJAKNKAC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JMGECFHNAOE CCPFNEJPEPE)
	{
		return ((::JMGECFHNAOE(*)(::FlatBuffers::ByteBuffer*, ::JMGECFHNAOE))((::PBYTE)hIl2Cpp + JMGECFHNAOE_NBLMJAKNKAC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMGECFHNAOE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::JMGECFHNAOE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JMGECFHNAOE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JMGECFHNAOE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMGECFHNAOE_IGEMJOIFLJN_OFFSET))(this);
	}
};
