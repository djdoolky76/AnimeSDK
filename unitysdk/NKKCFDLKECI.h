#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NKKCFDLKECI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D7FC6B0)
#define NKKCFDLKECI_BKPAFIKDNNA_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define NKKCFDLKECI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NKKCFDLKECI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NKKCFDLKECI_HEPIBOFPCDI_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NKKCFDLKECI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NKKCFDLKECI_TypeDefinitionIndex = 14554;

struct alignas(4) NKKCFDLKECI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKKCFDLKECI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NKKCFDLKECI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 HEPIBOFPCDI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKKCFDLKECI_HEPIBOFPCDI_OFFSET))(this);
	}

	/*
	static ::NKKCFDLKECI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NKKCFDLKECI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NKKCFDLKECI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::NKKCFDLKECI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NKKCFDLKECI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NKKCFDLKECI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* BKPAFIKDNNA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKKCFDLKECI_BKPAFIKDNNA_OFFSET))(this);
	}
};
