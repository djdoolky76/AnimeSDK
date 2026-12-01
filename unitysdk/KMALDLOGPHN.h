#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KMALDLOGPHN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18D61B80)
#define KMALDLOGPHN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define KMALDLOGPHN_CEGHBLNPBOC_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define KMALDLOGPHN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KMALDLOGPHN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KMALDLOGPHN_HJABDMIMMAK_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define KMALDLOGPHN_ICNLFGHDANE_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define KMALDLOGPHN_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x796130)
#define KMALDLOGPHN_KNAAIHFMFFO_OFFSET UNITYSDK_OFFSET(0x79F990)
#define KMALDLOGPHN_KNPJHODDLKG_OFFSET UNITYSDK_OFFSET(0x79F730)
#define KMALDLOGPHN_LBADIKDLPLD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define KMALDLOGPHN_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KMALDLOGPHN_POMBAKMHCCP_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define KMALDLOGPHN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KMALDLOGPHN_TypeDefinitionIndex = 14955;

struct alignas(4) KMALDLOGPHN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMALDLOGPHN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KMALDLOGPHN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KMALDLOGPHN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KMALDLOGPHN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KMALDLOGPHN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 CEGHBLNPBOC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMALDLOGPHN_CEGHBLNPBOC_OFFSET))(this);
	}

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMALDLOGPHN_OOKEEBOKIJF_OFFSET))(this);
	}

	::System::Int32 POMBAKMHCCP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMALDLOGPHN_POMBAKMHCCP_OFFSET))(this);
	}

	::System::String* HJABDMIMMAK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMALDLOGPHN_HJABDMIMMAK_OFFSET))(this);
	}

	::System::Int32 ICNLFGHDANE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMALDLOGPHN_ICNLFGHDANE_OFFSET))(this);
	}

	::System::Int32 LBADIKDLPLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMALDLOGPHN_LBADIKDLPLD_OFFSET))(this);
	}

	::System::Int32 KNPJHODDLKG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMALDLOGPHN_KNPJHODDLKG_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMALDLOGPHN_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMALDLOGPHN_JONMICJOGHF_OFFSET))(this);
	}

	/*
	::KMALDLOGPHN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KMALDLOGPHN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KMALDLOGPHN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 KNAAIHFMFFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMALDLOGPHN_KNAAIHFMFFO_OFFSET))(this);
	}
};
