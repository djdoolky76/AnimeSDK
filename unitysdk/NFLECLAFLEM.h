#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CBEMHNPGLJO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NFLECLAFLEM_ABILBAGDLDC_1_OFFSET UNITYSDK_OFFSET(0x1D905160)
#define NFLECLAFLEM_ABILBAGDLDC_OFFSET UNITYSDK_OFFSET(0x1D9050F0)
#define NFLECLAFLEM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NFLECLAFLEM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NFLECLAFLEM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A2370)
#define NFLECLAFLEM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NFLECLAFLEM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A23B0)
#define NFLECLAFLEM___INIT_OFFSET UNITYSDK_OFFSET(0x8A2350)

inline static constexpr unsigned int NFLECLAFLEM_TypeDefinitionIndex = 9805;

struct alignas(8) NFLECLAFLEM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFLECLAFLEM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFLECLAFLEM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CBEMHNPGLJO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CBEMHNPGLJO&))((::PBYTE)hIl2Cpp + NFLECLAFLEM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFLECLAFLEM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::NFLECLAFLEM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NFLECLAFLEM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFLECLAFLEM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NFLECLAFLEM ABILBAGDLDC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NFLECLAFLEM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFLECLAFLEM_ABILBAGDLDC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFLECLAFLEM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::NFLECLAFLEM ABILBAGDLDC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NFLECLAFLEM CCPFNEJPEPE)
	{
		return ((::NFLECLAFLEM(*)(::FlatBuffers::ByteBuffer*, ::NFLECLAFLEM))((::PBYTE)hIl2Cpp + NFLECLAFLEM_ABILBAGDLDC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
