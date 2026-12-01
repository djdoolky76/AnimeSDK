#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FOKBANADGKG_CCKAOCLHEAA_1_OFFSET UNITYSDK_OFFSET(0x17FA8060)
#define FOKBANADGKG_CCKAOCLHEAA_OFFSET UNITYSDK_OFFSET(0x17FA8000)
#define FOKBANADGKG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FOKBANADGKG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83F800)
#define FOKBANADGKG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FOKBANADGKG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83F840)
#define FOKBANADGKG___INIT_OFFSET UNITYSDK_OFFSET(0x83F7E0)

inline static constexpr unsigned int FOKBANADGKG_TypeDefinitionIndex = 17020;

struct alignas(8) FOKBANADGKG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKBANADGKG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOKBANADGKG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::FOKBANADGKG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FOKBANADGKG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOKBANADGKG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKBANADGKG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FOKBANADGKG CCKAOCLHEAA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FOKBANADGKG CCPFNEJPEPE)
	{
		return ((::FOKBANADGKG(*)(::FlatBuffers::ByteBuffer*, ::FOKBANADGKG))((::PBYTE)hIl2Cpp + FOKBANADGKG_CCKAOCLHEAA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKBANADGKG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FOKBANADGKG CCKAOCLHEAA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FOKBANADGKG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOKBANADGKG_CCKAOCLHEAA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
