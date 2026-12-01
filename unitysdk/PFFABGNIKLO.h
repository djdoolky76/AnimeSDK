#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PFFABGNIKLO_BOJAGABACND_1_OFFSET UNITYSDK_OFFSET(0x1DA30D00)
#define PFFABGNIKLO_BOJAGABACND_OFFSET UNITYSDK_OFFSET(0x1DA30C00)
#define PFFABGNIKLO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PFFABGNIKLO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A4F10)
#define PFFABGNIKLO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PFFABGNIKLO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A4F00)
#define PFFABGNIKLO___INIT_OFFSET UNITYSDK_OFFSET(0x8A4EE0)

inline static constexpr unsigned int PFFABGNIKLO_TypeDefinitionIndex = 12419;

struct alignas(8) PFFABGNIKLO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFFABGNIKLO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PFFABGNIKLO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PFFABGNIKLO BOJAGABACND(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PFFABGNIKLO CCPFNEJPEPE)
	{
		return ((::PFFABGNIKLO(*)(::FlatBuffers::ByteBuffer*, ::PFFABGNIKLO))((::PBYTE)hIl2Cpp + PFFABGNIKLO_BOJAGABACND_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFFABGNIKLO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::PFFABGNIKLO BOJAGABACND_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PFFABGNIKLO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PFFABGNIKLO_BOJAGABACND_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::PFFABGNIKLO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PFFABGNIKLO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PFFABGNIKLO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFFABGNIKLO_ELHEGLOJKPK_OFFSET))(this);
	}
};
