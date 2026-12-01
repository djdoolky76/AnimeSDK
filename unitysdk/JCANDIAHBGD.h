#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JCANDIAHBGD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JCANDIAHBGD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B6F10)
#define JCANDIAHBGD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JCANDIAHBGD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B6F50)
#define JCANDIAHBGD_ONONHIEBFIC_1_OFFSET UNITYSDK_OFFSET(0x14961AC0)
#define JCANDIAHBGD_ONONHIEBFIC_OFFSET UNITYSDK_OFFSET(0x14961A50)
#define JCANDIAHBGD___INIT_OFFSET UNITYSDK_OFFSET(0x7B6EF0)

inline static constexpr unsigned int JCANDIAHBGD_TypeDefinitionIndex = 9707;

struct alignas(8) JCANDIAHBGD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCANDIAHBGD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JCANDIAHBGD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::JCANDIAHBGD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JCANDIAHBGD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JCANDIAHBGD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::JCANDIAHBGD ONONHIEBFIC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JCANDIAHBGD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JCANDIAHBGD_ONONHIEBFIC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCANDIAHBGD_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCANDIAHBGD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::JCANDIAHBGD ONONHIEBFIC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JCANDIAHBGD CCPFNEJPEPE)
	{
		return ((::JCANDIAHBGD(*)(::FlatBuffers::ByteBuffer*, ::JCANDIAHBGD))((::PBYTE)hIl2Cpp + JCANDIAHBGD_ONONHIEBFIC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
