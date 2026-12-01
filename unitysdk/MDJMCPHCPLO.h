#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PLLGLEPHJGE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MDJMCPHCPLO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MDJMCPHCPLO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MDJMCPHCPLO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x85E060)
#define MDJMCPHCPLO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MDJMCPHCPLO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x85E0A0)
#define MDJMCPHCPLO_LIMKJDHBCEB_1_OFFSET UNITYSDK_OFFSET(0x18D72500)
#define MDJMCPHCPLO_LIMKJDHBCEB_OFFSET UNITYSDK_OFFSET(0x18D723C0)
#define MDJMCPHCPLO___INIT_OFFSET UNITYSDK_OFFSET(0x85E040)

inline static constexpr unsigned int MDJMCPHCPLO_TypeDefinitionIndex = 14496;

struct alignas(8) MDJMCPHCPLO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDJMCPHCPLO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MDJMCPHCPLO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::MDJMCPHCPLO LIMKJDHBCEB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MDJMCPHCPLO CCPFNEJPEPE)
	{
		return ((::MDJMCPHCPLO(*)(::FlatBuffers::ByteBuffer*, ::MDJMCPHCPLO))((::PBYTE)hIl2Cpp + MDJMCPHCPLO_LIMKJDHBCEB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PLLGLEPHJGE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PLLGLEPHJGE&))((::PBYTE)hIl2Cpp + MDJMCPHCPLO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::MDJMCPHCPLO LIMKJDHBCEB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MDJMCPHCPLO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MDJMCPHCPLO_LIMKJDHBCEB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::MDJMCPHCPLO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MDJMCPHCPLO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MDJMCPHCPLO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDJMCPHCPLO_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDJMCPHCPLO_IGEMJOIFLJN_OFFSET))(this);
	}
};
