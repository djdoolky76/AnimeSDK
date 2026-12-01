#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JNMIKMILMLO_EAGFHIOGBNI_1_OFFSET UNITYSDK_OFFSET(0x1824F550)
#define JNMIKMILMLO_EAGFHIOGBNI_OFFSET UNITYSDK_OFFSET(0x1824F4B0)
#define JNMIKMILMLO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JNMIKMILMLO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x849610)
#define JNMIKMILMLO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JNMIKMILMLO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x849600)
#define JNMIKMILMLO___INIT_OFFSET UNITYSDK_OFFSET(0x8495E0)

inline static constexpr unsigned int JNMIKMILMLO_TypeDefinitionIndex = 9551;

struct alignas(8) JNMIKMILMLO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNMIKMILMLO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNMIKMILMLO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNMIKMILMLO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::JNMIKMILMLO EAGFHIOGBNI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JNMIKMILMLO CCPFNEJPEPE)
	{
		return ((::JNMIKMILMLO(*)(::FlatBuffers::ByteBuffer*, ::JNMIKMILMLO))((::PBYTE)hIl2Cpp + JNMIKMILMLO_EAGFHIOGBNI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::JNMIKMILMLO EAGFHIOGBNI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JNMIKMILMLO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNMIKMILMLO_EAGFHIOGBNI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNMIKMILMLO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::JNMIKMILMLO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JNMIKMILMLO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNMIKMILMLO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
