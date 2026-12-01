#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LENKBKCEJHN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LENKBKCEJHN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x85D980)
#define LENKBKCEJHN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LENKBKCEJHN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x85D970)
#define LENKBKCEJHN_LBMNKEEAMLO_1_OFFSET UNITYSDK_OFFSET(0x18D68680)
#define LENKBKCEJHN_LBMNKEEAMLO_OFFSET UNITYSDK_OFFSET(0x18D685E0)
#define LENKBKCEJHN___INIT_OFFSET UNITYSDK_OFFSET(0x85D950)

inline static constexpr unsigned int LENKBKCEJHN_TypeDefinitionIndex = 17369;

struct alignas(8) LENKBKCEJHN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LENKBKCEJHN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LENKBKCEJHN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LENKBKCEJHN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::LENKBKCEJHN LBMNKEEAMLO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LENKBKCEJHN CCPFNEJPEPE)
	{
		return ((::LENKBKCEJHN(*)(::FlatBuffers::ByteBuffer*, ::LENKBKCEJHN))((::PBYTE)hIl2Cpp + LENKBKCEJHN_LBMNKEEAMLO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::LENKBKCEJHN LBMNKEEAMLO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LENKBKCEJHN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LENKBKCEJHN_LBMNKEEAMLO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LENKBKCEJHN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::LENKBKCEJHN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LENKBKCEJHN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LENKBKCEJHN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
