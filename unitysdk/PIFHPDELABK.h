#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PIFHPDELABK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PIFHPDELABK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x94EFB0)
#define PIFHPDELABK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PIFHPDELABK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x94EFA0)
#define PIFHPDELABK_PHMCGHMKBHB_1_OFFSET UNITYSDK_OFFSET(0x1F162150)
#define PIFHPDELABK_PHMCGHMKBHB_OFFSET UNITYSDK_OFFSET(0x1F1620B0)
#define PIFHPDELABK___INIT_OFFSET UNITYSDK_OFFSET(0x94EF80)

inline static constexpr unsigned int PIFHPDELABK_TypeDefinitionIndex = 10390;

struct alignas(8) PIFHPDELABK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIFHPDELABK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PIFHPDELABK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIFHPDELABK_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIFHPDELABK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::PIFHPDELABK PHMCGHMKBHB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PIFHPDELABK CCPFNEJPEPE)
	{
		return ((::PIFHPDELABK(*)(::FlatBuffers::ByteBuffer*, ::PIFHPDELABK))((::PBYTE)hIl2Cpp + PIFHPDELABK_PHMCGHMKBHB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::PIFHPDELABK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PIFHPDELABK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PIFHPDELABK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PIFHPDELABK PHMCGHMKBHB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PIFHPDELABK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PIFHPDELABK_PHMCGHMKBHB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
