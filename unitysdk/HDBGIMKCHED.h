#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HDBGIMKCHED_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HDBGIMKCHED_FBABIMBKBLK_1_OFFSET UNITYSDK_OFFSET(0x1CB8AA40)
#define HDBGIMKCHED_FBABIMBKBLK_OFFSET UNITYSDK_OFFSET(0x1CB8A980)
#define HDBGIMKCHED_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x892220)
#define HDBGIMKCHED_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HDBGIMKCHED_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x892260)
#define HDBGIMKCHED___INIT_OFFSET UNITYSDK_OFFSET(0x892200)

inline static constexpr unsigned int HDBGIMKCHED_TypeDefinitionIndex = 16530;

struct alignas(8) HDBGIMKCHED
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDBGIMKCHED_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HDBGIMKCHED___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::HDBGIMKCHED FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HDBGIMKCHED(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HDBGIMKCHED_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HDBGIMKCHED FBABIMBKBLK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HDBGIMKCHED CCPFNEJPEPE)
	{
		return ((::HDBGIMKCHED(*)(::FlatBuffers::ByteBuffer*, ::HDBGIMKCHED))((::PBYTE)hIl2Cpp + HDBGIMKCHED_FBABIMBKBLK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDBGIMKCHED_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HDBGIMKCHED_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::HDBGIMKCHED FBABIMBKBLK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HDBGIMKCHED(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HDBGIMKCHED_FBABIMBKBLK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
