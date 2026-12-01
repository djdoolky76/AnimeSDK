#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OEFPKLDPAMC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OEFPKLDPAMC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x887580)
#define OEFPKLDPAMC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OEFPKLDPAMC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8875C0)
#define OEFPKLDPAMC_LBEOAPAJNHN_1_OFFSET UNITYSDK_OFFSET(0x1BB94C20)
#define OEFPKLDPAMC_LBEOAPAJNHN_OFFSET UNITYSDK_OFFSET(0x1BB94B60)
#define OEFPKLDPAMC___INIT_OFFSET UNITYSDK_OFFSET(0x887560)

inline static constexpr unsigned int OEFPKLDPAMC_TypeDefinitionIndex = 10311;

struct alignas(8) OEFPKLDPAMC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEFPKLDPAMC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEFPKLDPAMC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::OEFPKLDPAMC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OEFPKLDPAMC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEFPKLDPAMC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OEFPKLDPAMC LBEOAPAJNHN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OEFPKLDPAMC CCPFNEJPEPE)
	{
		return ((::OEFPKLDPAMC(*)(::FlatBuffers::ByteBuffer*, ::OEFPKLDPAMC))((::PBYTE)hIl2Cpp + OEFPKLDPAMC_LBEOAPAJNHN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEFPKLDPAMC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::OEFPKLDPAMC LBEOAPAJNHN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OEFPKLDPAMC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEFPKLDPAMC_LBEOAPAJNHN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEFPKLDPAMC_ELHEGLOJKPK_OFFSET))(this);
	}
};
