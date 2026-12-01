#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PCDLMHHCEBI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PCDLMHHCEBI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x93D560)
#define PCDLMHHCEBI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PCDLMHHCEBI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x93D5A0)
#define PCDLMHHCEBI_JKDDINADHKN_1_OFFSET UNITYSDK_OFFSET(0x1EDBED00)
#define PCDLMHHCEBI_JKDDINADHKN_OFFSET UNITYSDK_OFFSET(0x1EDBEC40)
#define PCDLMHHCEBI___INIT_OFFSET UNITYSDK_OFFSET(0x93D540)

inline static constexpr unsigned int PCDLMHHCEBI_TypeDefinitionIndex = 10139;

struct alignas(8) PCDLMHHCEBI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCDLMHHCEBI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PCDLMHHCEBI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PCDLMHHCEBI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PCDLMHHCEBI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PCDLMHHCEBI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PCDLMHHCEBI JKDDINADHKN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PCDLMHHCEBI CCPFNEJPEPE)
	{
		return ((::PCDLMHHCEBI(*)(::FlatBuffers::ByteBuffer*, ::PCDLMHHCEBI))((::PBYTE)hIl2Cpp + PCDLMHHCEBI_JKDDINADHKN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCDLMHHCEBI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::PCDLMHHCEBI JKDDINADHKN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PCDLMHHCEBI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PCDLMHHCEBI_JKDDINADHKN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PCDLMHHCEBI_ELHEGLOJKPK_OFFSET))(this);
	}
};
