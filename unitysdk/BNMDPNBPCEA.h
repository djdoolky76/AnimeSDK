#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MMOAOJFIBCC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BNMDPNBPCEA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BNMDPNBPCEA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BNMDPNBPCEA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D6680)
#define BNMDPNBPCEA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BNMDPNBPCEA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D6670)
#define BNMDPNBPCEA_MDKDGNMLEPK_1_OFFSET UNITYSDK_OFFSET(0x153459A0)
#define BNMDPNBPCEA_MDKDGNMLEPK_OFFSET UNITYSDK_OFFSET(0x15345930)
#define BNMDPNBPCEA___INIT_OFFSET UNITYSDK_OFFSET(0x7D6650)

inline static constexpr unsigned int BNMDPNBPCEA_TypeDefinitionIndex = 12195;

struct alignas(8) BNMDPNBPCEA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNMDPNBPCEA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BNMDPNBPCEA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNMDPNBPCEA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::BNMDPNBPCEA MDKDGNMLEPK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BNMDPNBPCEA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BNMDPNBPCEA_MDKDGNMLEPK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::BNMDPNBPCEA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BNMDPNBPCEA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BNMDPNBPCEA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MMOAOJFIBCC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MMOAOJFIBCC&))((::PBYTE)hIl2Cpp + BNMDPNBPCEA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNMDPNBPCEA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::BNMDPNBPCEA MDKDGNMLEPK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BNMDPNBPCEA CCPFNEJPEPE)
	{
		return ((::BNMDPNBPCEA(*)(::FlatBuffers::ByteBuffer*, ::BNMDPNBPCEA))((::PBYTE)hIl2Cpp + BNMDPNBPCEA_MDKDGNMLEPK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
