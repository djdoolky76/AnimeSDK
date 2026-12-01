#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BODFEOBDDBF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BODFEOBDDBF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x824EC0)
#define BODFEOBDDBF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BODFEOBDDBF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x824F00)
#define BODFEOBDDBF_LEMDFIKELLA_1_OFFSET UNITYSDK_OFFSET(0x174DC000)
#define BODFEOBDDBF_LEMDFIKELLA_OFFSET UNITYSDK_OFFSET(0x174DBFA0)
#define BODFEOBDDBF___INIT_OFFSET UNITYSDK_OFFSET(0x824EA0)

inline static constexpr unsigned int BODFEOBDDBF_TypeDefinitionIndex = 9763;

struct alignas(8) BODFEOBDDBF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BODFEOBDDBF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BODFEOBDDBF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BODFEOBDDBF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::BODFEOBDDBF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BODFEOBDDBF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BODFEOBDDBF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::BODFEOBDDBF LEMDFIKELLA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BODFEOBDDBF CCPFNEJPEPE)
	{
		return ((::BODFEOBDDBF(*)(::FlatBuffers::ByteBuffer*, ::BODFEOBDDBF))((::PBYTE)hIl2Cpp + BODFEOBDDBF_LEMDFIKELLA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BODFEOBDDBF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::BODFEOBDDBF LEMDFIKELLA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BODFEOBDDBF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BODFEOBDDBF_LEMDFIKELLA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
