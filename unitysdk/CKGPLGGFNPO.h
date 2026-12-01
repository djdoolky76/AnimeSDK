#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CKGPLGGFNPO_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CKGPLGGFNPO_CEPNEJDPHOP_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define CKGPLGGFNPO_DIGJNPILPGD_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define CKGPLGGFNPO_FHKLGJPMGEP_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define CKGPLGGFNPO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CKGPLGGFNPO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CKGPLGGFNPO_GKJDFDILOGH_OFFSET UNITYSDK_OFFSET(0x79B640)
#define CKGPLGGFNPO_PPJIHAIOBPH_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define CKGPLGGFNPO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CKGPLGGFNPO_TypeDefinitionIndex = 15684;

struct alignas(4) CKGPLGGFNPO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKGPLGGFNPO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CKGPLGGFNPO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* FHKLGJPMGEP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKGPLGGFNPO_FHKLGJPMGEP_OFFSET))(this);
	}

	::System::String* PPJIHAIOBPH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKGPLGGFNPO_PPJIHAIOBPH_OFFSET))(this);
	}

	::System::Int32 GKJDFDILOGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKGPLGGFNPO_GKJDFDILOGH_OFFSET))(this);
	}

	/*
	::CKGPLGGFNPO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CKGPLGGFNPO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CKGPLGGFNPO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* CEPNEJDPHOP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKGPLGGFNPO_CEPNEJDPHOP_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKGPLGGFNPO_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 DIGJNPILPGD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKGPLGGFNPO_DIGJNPILPGD_OFFSET))(this);
	}
};
