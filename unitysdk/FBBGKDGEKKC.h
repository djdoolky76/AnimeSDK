#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FBBGKDGEKKC_DMMNGPFINEO_1_OFFSET UNITYSDK_OFFSET(0x190D0410)
#define FBBGKDGEKKC_DMMNGPFINEO_OFFSET UNITYSDK_OFFSET(0x190D0310)
#define FBBGKDGEKKC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FBBGKDGEKKC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86C360)
#define FBBGKDGEKKC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FBBGKDGEKKC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86C3A0)
#define FBBGKDGEKKC___INIT_OFFSET UNITYSDK_OFFSET(0x86C340)

inline static constexpr unsigned int FBBGKDGEKKC_TypeDefinitionIndex = 12396;

struct alignas(8) FBBGKDGEKKC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBBGKDGEKKC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBBGKDGEKKC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FBBGKDGEKKC DMMNGPFINEO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FBBGKDGEKKC CCPFNEJPEPE)
	{
		return ((::FBBGKDGEKKC(*)(::FlatBuffers::ByteBuffer*, ::FBBGKDGEKKC))((::PBYTE)hIl2Cpp + FBBGKDGEKKC_DMMNGPFINEO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::FBBGKDGEKKC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FBBGKDGEKKC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBBGKDGEKKC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBBGKDGEKKC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FBBGKDGEKKC DMMNGPFINEO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FBBGKDGEKKC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBBGKDGEKKC_DMMNGPFINEO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBBGKDGEKKC_IGEMJOIFLJN_OFFSET))(this);
	}
};
