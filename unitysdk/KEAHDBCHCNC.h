#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KEAHDBCHCNC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KEAHDBCHCNC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x842870)
#define KEAHDBCHCNC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KEAHDBCHCNC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8428B0)
#define KEAHDBCHCNC_ILLLACEFKPE_1_OFFSET UNITYSDK_OFFSET(0x18063710)
#define KEAHDBCHCNC_ILLLACEFKPE_OFFSET UNITYSDK_OFFSET(0x180636A0)
#define KEAHDBCHCNC___INIT_OFFSET UNITYSDK_OFFSET(0x842850)

inline static constexpr unsigned int KEAHDBCHCNC_TypeDefinitionIndex = 16035;

struct alignas(8) KEAHDBCHCNC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAHDBCHCNC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KEAHDBCHCNC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KEAHDBCHCNC ILLLACEFKPE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KEAHDBCHCNC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KEAHDBCHCNC_ILLLACEFKPE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::KEAHDBCHCNC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KEAHDBCHCNC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KEAHDBCHCNC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KEAHDBCHCNC ILLLACEFKPE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KEAHDBCHCNC CCPFNEJPEPE)
	{
		return ((::KEAHDBCHCNC(*)(::FlatBuffers::ByteBuffer*, ::KEAHDBCHCNC))((::PBYTE)hIl2Cpp + KEAHDBCHCNC_ILLLACEFKPE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAHDBCHCNC_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAHDBCHCNC_IGEMJOIFLJN_OFFSET))(this);
	}
};
