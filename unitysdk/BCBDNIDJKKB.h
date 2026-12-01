#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BCBDNIDJKKB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BCBDNIDJKKB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x824CB0)
#define BCBDNIDJKKB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BCBDNIDJKKB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x824CA0)
#define BCBDNIDJKKB_NIAKNPPMOIC_1_OFFSET UNITYSDK_OFFSET(0x174D5120)
#define BCBDNIDJKKB_NIAKNPPMOIC_OFFSET UNITYSDK_OFFSET(0x174D5080)
#define BCBDNIDJKKB___INIT_OFFSET UNITYSDK_OFFSET(0x824C80)

inline static constexpr unsigned int BCBDNIDJKKB_TypeDefinitionIndex = 17995;

struct alignas(8) BCBDNIDJKKB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCBDNIDJKKB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BCBDNIDJKKB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCBDNIDJKKB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::BCBDNIDJKKB NIAKNPPMOIC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BCBDNIDJKKB CCPFNEJPEPE)
	{
		return ((::BCBDNIDJKKB(*)(::FlatBuffers::ByteBuffer*, ::BCBDNIDJKKB))((::PBYTE)hIl2Cpp + BCBDNIDJKKB_NIAKNPPMOIC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::BCBDNIDJKKB NIAKNPPMOIC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BCBDNIDJKKB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BCBDNIDJKKB_NIAKNPPMOIC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCBDNIDJKKB_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::BCBDNIDJKKB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BCBDNIDJKKB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BCBDNIDJKKB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
