#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MIOJJLLIKBI_BNMCDPCAOKN_OFFSET UNITYSDK_OFFSET(0x79F910)
#define MIOJJLLIKBI_DCOOPFBAMKA_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define MIOJJLLIKBI_EEEHMOJJNNL_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define MIOJJLLIKBI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MIOJJLLIKBI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MIOJJLLIKBI_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MIOJJLLIKBI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MIOJJLLIKBI_TypeDefinitionIndex = 16500;

struct alignas(4) MIOJJLLIKBI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIOJJLLIKBI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MIOJJLLIKBI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* EEEHMOJJNNL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIOJJLLIKBI_EEEHMOJJNNL_OFFSET))(this);
	}

	/*
	::MIOJJLLIKBI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MIOJJLLIKBI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MIOJJLLIKBI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* BNMCDPCAOKN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIOJJLLIKBI_BNMCDPCAOKN_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIOJJLLIKBI_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::String* DCOOPFBAMKA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIOJJLLIKBI_DCOOPFBAMKA_OFFSET))(this);
	}
};
