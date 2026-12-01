#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EGNEBFNJKLD_AOFCHJFCDKP_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define EGNEBFNJKLD_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EGNEBFNJKLD_CKIBKAKPGHF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define EGNEBFNJKLD_EOEEHBNCGFI_OFFSET UNITYSDK_OFFSET(0x79B640)
#define EGNEBFNJKLD_FFFAPDNDLHG_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define EGNEBFNJKLD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EGNEBFNJKLD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EGNEBFNJKLD_LIPEJOGBIJB_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define EGNEBFNJKLD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EGNEBFNJKLD_TypeDefinitionIndex = 17670;

struct alignas(4) EGNEBFNJKLD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGNEBFNJKLD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EGNEBFNJKLD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 CKIBKAKPGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGNEBFNJKLD_CKIBKAKPGHF_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGNEBFNJKLD_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* FFFAPDNDLHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGNEBFNJKLD_FFFAPDNDLHG_OFFSET))(this);
	}

	::System::Int32 LIPEJOGBIJB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGNEBFNJKLD_LIPEJOGBIJB_OFFSET))(this);
	}

	::System::Int32 EOEEHBNCGFI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGNEBFNJKLD_EOEEHBNCGFI_OFFSET))(this);
	}

	/*
	::EGNEBFNJKLD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EGNEBFNJKLD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EGNEBFNJKLD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* AOFCHJFCDKP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGNEBFNJKLD_AOFCHJFCDKP_OFFSET))(this);
	}
};
