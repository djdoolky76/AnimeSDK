#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FOENLNEMEGC_AAFEOEHLGBN_OFFSET UNITYSDK_OFFSET(0x7D60D0)
#define FOENLNEMEGC_ALCNLGNHBOK_OFFSET UNITYSDK_OFFSET(0x7A7F40)
#define FOENLNEMEGC_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FOENLNEMEGC_CIJBKNHNJBN_OFFSET UNITYSDK_OFFSET(0x7AB0B0)
#define FOENLNEMEGC_DPPKCIEOIGB_OFFSET UNITYSDK_OFFSET(0x79F730)
#define FOENLNEMEGC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FOENLNEMEGC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FOENLNEMEGC_GMJJAKINHPH_OFFSET UNITYSDK_OFFSET(0x7A0D00)
#define FOENLNEMEGC_KLJMEGOPPAH_OFFSET UNITYSDK_OFFSET(0x80D5C0)
#define FOENLNEMEGC_KOCAILDOBCF_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define FOENLNEMEGC_LHLGKBNKBOO_OFFSET UNITYSDK_OFFSET(0x79E330)
#define FOENLNEMEGC_MCEDODAIBIC_OFFSET UNITYSDK_OFFSET(0x8644E0)
#define FOENLNEMEGC_MPBFJHEKIIC_OFFSET UNITYSDK_OFFSET(0x7D3300)
#define FOENLNEMEGC_NCCEDJFKPJJ_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define FOENLNEMEGC_NICKBGKOPFC_OFFSET UNITYSDK_OFFSET(0x79E4B0)
#define FOENLNEMEGC_OHBOFNLPCOO_OFFSET UNITYSDK_OFFSET(0x7D32B0)
#define FOENLNEMEGC_POEPKDNLDPA_OFFSET UNITYSDK_OFFSET(0x796130)
#define FOENLNEMEGC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FOENLNEMEGC_TypeDefinitionIndex = 9848;

struct alignas(4) FOENLNEMEGC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOENLNEMEGC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOENLNEMEGC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::FOENLNEMEGC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FOENLNEMEGC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOENLNEMEGC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::UInt64 MCEDODAIBIC()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + FOENLNEMEGC_MCEDODAIBIC_OFFSET))(this);
	}

	::System::String* NICKBGKOPFC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOENLNEMEGC_NICKBGKOPFC_OFFSET))(this);
	}

	::System::Single CIJBKNHNJBN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FOENLNEMEGC_CIJBKNHNJBN_OFFSET))(this);
	}

	::System::Single KLJMEGOPPAH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FOENLNEMEGC_KLJMEGOPPAH_OFFSET))(this);
	}

	::System::String* GMJJAKINHPH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOENLNEMEGC_GMJJAKINHPH_OFFSET))(this);
	}

	::System::String* KOCAILDOBCF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOENLNEMEGC_KOCAILDOBCF_OFFSET))(this);
	}

	::System::String* LHLGKBNKBOO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOENLNEMEGC_LHLGKBNKBOO_OFFSET))(this);
	}

	::System::Int32 POEPKDNLDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOENLNEMEGC_POEPKDNLDPA_OFFSET))(this);
	}

	::System::String* NCCEDJFKPJJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOENLNEMEGC_NCCEDJFKPJJ_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOENLNEMEGC_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Single OHBOFNLPCOO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FOENLNEMEGC_OHBOFNLPCOO_OFFSET))(this);
	}

	::System::Single ALCNLGNHBOK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FOENLNEMEGC_ALCNLGNHBOK_OFFSET))(this);
	}

	::System::Single AAFEOEHLGBN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FOENLNEMEGC_AAFEOEHLGBN_OFFSET))(this);
	}

	::System::Int32 DPPKCIEOIGB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOENLNEMEGC_DPPKCIEOIGB_OFFSET))(this);
	}

	::System::Single MPBFJHEKIIC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FOENLNEMEGC_MPBFJHEKIIC_OFFSET))(this);
	}
};
