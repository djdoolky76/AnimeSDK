#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KGDGFHBBEMO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KGDGFHBBEMO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A9830)
#define KGDGFHBBEMO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KGDGFHBBEMO_IDFFNAEENAD_1_OFFSET UNITYSDK_OFFSET(0x14576420)
#define KGDGFHBBEMO_IDFFNAEENAD_OFFSET UNITYSDK_OFFSET(0x145763B0)
#define KGDGFHBBEMO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A9870)
#define KGDGFHBBEMO___INIT_OFFSET UNITYSDK_OFFSET(0x7A9810)

inline static constexpr unsigned int KGDGFHBBEMO_TypeDefinitionIndex = 17919;

struct alignas(8) KGDGFHBBEMO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGDGFHBBEMO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KGDGFHBBEMO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KGDGFHBBEMO IDFFNAEENAD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KGDGFHBBEMO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KGDGFHBBEMO_IDFFNAEENAD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::KGDGFHBBEMO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KGDGFHBBEMO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KGDGFHBBEMO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KGDGFHBBEMO IDFFNAEENAD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KGDGFHBBEMO CCPFNEJPEPE)
	{
		return ((::KGDGFHBBEMO(*)(::FlatBuffers::ByteBuffer*, ::KGDGFHBBEMO))((::PBYTE)hIl2Cpp + KGDGFHBBEMO_IDFFNAEENAD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGDGFHBBEMO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGDGFHBBEMO_ELHEGLOJKPK_OFFSET))(this);
	}
};
