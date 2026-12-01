#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PFJDNMOEKJI_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PFJDNMOEKJI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PFJDNMOEKJI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PFJDNMOEKJI_GKPAGNBGFOP_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define PFJDNMOEKJI_GLAMOKJBINF_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define PFJDNMOEKJI_NIAJMEGGBNA_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define PFJDNMOEKJI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PFJDNMOEKJI_TypeDefinitionIndex = 11791;

struct alignas(4) PFJDNMOEKJI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFJDNMOEKJI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PFJDNMOEKJI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* NIAJMEGGBNA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFJDNMOEKJI_NIAJMEGGBNA_OFFSET))(this);
	}

	::System::Int32 GKPAGNBGFOP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFJDNMOEKJI_GKPAGNBGFOP_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFJDNMOEKJI_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* GLAMOKJBINF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFJDNMOEKJI_GLAMOKJBINF_OFFSET))(this);
	}

	/*
	::PFJDNMOEKJI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PFJDNMOEKJI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PFJDNMOEKJI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
