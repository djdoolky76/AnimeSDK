#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NAKPNNHHBCG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JFAIBDJLFBM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JFAIBDJLFBM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JFAIBDJLFBM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8122F0)
#define JFAIBDJLFBM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JFAIBDJLFBM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x812330)
#define JFAIBDJLFBM_OHCBFMLMPOK_1_OFFSET UNITYSDK_OFFSET(0x16C43100)
#define JFAIBDJLFBM_OHCBFMLMPOK_OFFSET UNITYSDK_OFFSET(0x16C43000)
#define JFAIBDJLFBM___INIT_OFFSET UNITYSDK_OFFSET(0x8122D0)

inline static constexpr unsigned int JFAIBDJLFBM_TypeDefinitionIndex = 16837;

struct alignas(8) JFAIBDJLFBM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFAIBDJLFBM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JFAIBDJLFBM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::JFAIBDJLFBM OHCBFMLMPOK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JFAIBDJLFBM CCPFNEJPEPE)
	{
		return ((::JFAIBDJLFBM(*)(::FlatBuffers::ByteBuffer*, ::JFAIBDJLFBM))((::PBYTE)hIl2Cpp + JFAIBDJLFBM_OHCBFMLMPOK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFAIBDJLFBM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::JFAIBDJLFBM OHCBFMLMPOK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JFAIBDJLFBM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JFAIBDJLFBM_OHCBFMLMPOK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::JFAIBDJLFBM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JFAIBDJLFBM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JFAIBDJLFBM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NAKPNNHHBCG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NAKPNNHHBCG&))((::PBYTE)hIl2Cpp + JFAIBDJLFBM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFAIBDJLFBM_IGEMJOIFLJN_OFFSET))(this);
	}
};
