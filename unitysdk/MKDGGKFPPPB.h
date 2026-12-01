#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MKDGGKFPPPB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MKDGGKFPPPB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87E7F0)
#define MKDGGKFPPPB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MKDGGKFPPPB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87E7E0)
#define MKDGGKFPPPB_KLHHNLIMFON_1_OFFSET UNITYSDK_OFFSET(0x1AB6D0F0)
#define MKDGGKFPPPB_KLHHNLIMFON_OFFSET UNITYSDK_OFFSET(0x1AB6D080)
#define MKDGGKFPPPB___INIT_OFFSET UNITYSDK_OFFSET(0x87E7C0)

inline static constexpr unsigned int MKDGGKFPPPB_TypeDefinitionIndex = 10547;

struct alignas(8) MKDGGKFPPPB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKDGGKFPPPB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MKDGGKFPPPB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKDGGKFPPPB_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::MKDGGKFPPPB KLHHNLIMFON(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MKDGGKFPPPB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MKDGGKFPPPB_KLHHNLIMFON_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKDGGKFPPPB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::MKDGGKFPPPB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MKDGGKFPPPB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MKDGGKFPPPB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MKDGGKFPPPB KLHHNLIMFON_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MKDGGKFPPPB CCPFNEJPEPE)
	{
		return ((::MKDGGKFPPPB(*)(::FlatBuffers::ByteBuffer*, ::MKDGGKFPPPB))((::PBYTE)hIl2Cpp + MKDGGKFPPPB_KLHHNLIMFON_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
