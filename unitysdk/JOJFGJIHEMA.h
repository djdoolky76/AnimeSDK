#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JOJFGJIHEMA_EGPGFHGBDJL_1_OFFSET UNITYSDK_OFFSET(0x1CBAE400)
#define JOJFGJIHEMA_EGPGFHGBDJL_OFFSET UNITYSDK_OFFSET(0x1CBAE390)
#define JOJFGJIHEMA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JOJFGJIHEMA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x893120)
#define JOJFGJIHEMA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JOJFGJIHEMA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x893110)
#define JOJFGJIHEMA___INIT_OFFSET UNITYSDK_OFFSET(0x8930F0)

inline static constexpr unsigned int JOJFGJIHEMA_TypeDefinitionIndex = 15323;

struct alignas(8) JOJFGJIHEMA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOJFGJIHEMA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JOJFGJIHEMA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::JOJFGJIHEMA EGPGFHGBDJL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JOJFGJIHEMA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JOJFGJIHEMA_EGPGFHGBDJL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOJFGJIHEMA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::JOJFGJIHEMA EGPGFHGBDJL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JOJFGJIHEMA CCPFNEJPEPE)
	{
		return ((::JOJFGJIHEMA(*)(::FlatBuffers::ByteBuffer*, ::JOJFGJIHEMA))((::PBYTE)hIl2Cpp + JOJFGJIHEMA_EGPGFHGBDJL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JOJFGJIHEMA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::JOJFGJIHEMA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JOJFGJIHEMA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JOJFGJIHEMA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
