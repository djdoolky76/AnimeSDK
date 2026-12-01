#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FBPDDIMLLPF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FBPDDIMLLPF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80FF70)
#define FBPDDIMLLPF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FBPDDIMLLPF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80FF60)
#define FBPDDIMLLPF_KDFEMJNDBLE_1_OFFSET UNITYSDK_OFFSET(0x16B4EBC0)
#define FBPDDIMLLPF_KDFEMJNDBLE_OFFSET UNITYSDK_OFFSET(0x16B4EB50)
#define FBPDDIMLLPF___INIT_OFFSET UNITYSDK_OFFSET(0x80FF40)

inline static constexpr unsigned int FBPDDIMLLPF_TypeDefinitionIndex = 17767;

struct alignas(8) FBPDDIMLLPF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBPDDIMLLPF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBPDDIMLLPF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBPDDIMLLPF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FBPDDIMLLPF KDFEMJNDBLE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FBPDDIMLLPF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBPDDIMLLPF_KDFEMJNDBLE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBPDDIMLLPF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::FBPDDIMLLPF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FBPDDIMLLPF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBPDDIMLLPF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FBPDDIMLLPF KDFEMJNDBLE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FBPDDIMLLPF CCPFNEJPEPE)
	{
		return ((::FBPDDIMLLPF(*)(::FlatBuffers::ByteBuffer*, ::FBPDDIMLLPF))((::PBYTE)hIl2Cpp + FBPDDIMLLPF_KDFEMJNDBLE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
