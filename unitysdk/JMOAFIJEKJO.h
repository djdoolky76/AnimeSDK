#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JMOAFIJEKJO_CJGNHBOEJPO_1_OFFSET UNITYSDK_OFFSET(0x17710AB0)
#define JMOAFIJEKJO_CJGNHBOEJPO_OFFSET UNITYSDK_OFFSET(0x17710A10)
#define JMOAFIJEKJO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JMOAFIJEKJO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x829A90)
#define JMOAFIJEKJO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JMOAFIJEKJO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x829A80)
#define JMOAFIJEKJO___INIT_OFFSET UNITYSDK_OFFSET(0x829A60)

inline static constexpr unsigned int JMOAFIJEKJO_TypeDefinitionIndex = 12674;

struct alignas(8) JMOAFIJEKJO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMOAFIJEKJO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JMOAFIJEKJO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMOAFIJEKJO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::JMOAFIJEKJO CJGNHBOEJPO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JMOAFIJEKJO CCPFNEJPEPE)
	{
		return ((::JMOAFIJEKJO(*)(::FlatBuffers::ByteBuffer*, ::JMOAFIJEKJO))((::PBYTE)hIl2Cpp + JMOAFIJEKJO_CJGNHBOEJPO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::JMOAFIJEKJO CJGNHBOEJPO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JMOAFIJEKJO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JMOAFIJEKJO_CJGNHBOEJPO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::JMOAFIJEKJO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JMOAFIJEKJO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JMOAFIJEKJO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMOAFIJEKJO_ELHEGLOJKPK_OFFSET))(this);
	}
};
