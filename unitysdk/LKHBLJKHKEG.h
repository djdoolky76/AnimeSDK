#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LKHBLJKHKEG_ABJJIJODIHG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LKHBLJKHKEG_AKJEANMHKEC_OFFSET UNITYSDK_OFFSET(0x79F390)
#define LKHBLJKHKEG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x158D5F10)
#define LKHBLJKHKEG_ANAMLCHKDEJ_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define LKHBLJKHKEG_BICPOGFBOBB_OFFSET UNITYSDK_OFFSET(0x79E4B0)
#define LKHBLJKHKEG_CINMLLILIAC_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define LKHBLJKHKEG_CMMFHDFDFJG_OFFSET UNITYSDK_OFFSET(0x79F910)
#define LKHBLJKHKEG_DDPGMDICHOJ_OFFSET UNITYSDK_OFFSET(0x79E330)
#define LKHBLJKHKEG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LKHBLJKHKEG_GAJDPMDHIGP_OFFSET UNITYSDK_OFFSET(0x7A0D00)
#define LKHBLJKHKEG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LKHBLJKHKEG_GMGGNBJPHEB_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define LKHBLJKHKEG_GNBJHNHOCOE_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define LKHBLJKHKEG_HHBCKJEOGJD_OFFSET UNITYSDK_OFFSET(0x7A0200)
#define LKHBLJKHKEG_IHCNONDDAKJ_OFFSET UNITYSDK_OFFSET(0x79F410)
#define LKHBLJKHKEG_NEJGCAGKPOJ_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define LKHBLJKHKEG_NPMLANFFBHF_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define LKHBLJKHKEG_OKJJHLNINOL_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define LKHBLJKHKEG_PIPBALMNDIK_OFFSET UNITYSDK_OFFSET(0x7A0500)
#define LKHBLJKHKEG_PPKKDJFEAPD_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define LKHBLJKHKEG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LKHBLJKHKEG_TypeDefinitionIndex = 13738;

struct alignas(4) LKHBLJKHKEG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHBLJKHKEG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LKHBLJKHKEG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* IHCNONDDAKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHBLJKHKEG_IHCNONDDAKJ_OFFSET))(this);
	}

	::System::String* OKJJHLNINOL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHBLJKHKEG_OKJJHLNINOL_OFFSET))(this);
	}

	::System::String* CMMFHDFDFJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHBLJKHKEG_CMMFHDFDFJG_OFFSET))(this);
	}

	::System::String* AKJEANMHKEC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHBLJKHKEG_AKJEANMHKEC_OFFSET))(this);
	}

	::System::String* HHBCKJEOGJD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHBLJKHKEG_HHBCKJEOGJD_OFFSET))(this);
	}

	::System::String* PIPBALMNDIK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHBLJKHKEG_PIPBALMNDIK_OFFSET))(this);
	}

	::System::String* CINMLLILIAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHBLJKHKEG_CINMLLILIAC_OFFSET))(this);
	}

	::System::String* GNBJHNHOCOE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHBLJKHKEG_GNBJHNHOCOE_OFFSET))(this);
	}

	::System::String* DDPGMDICHOJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHBLJKHKEG_DDPGMDICHOJ_OFFSET))(this);
	}

	::System::String* PPKKDJFEAPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHBLJKHKEG_PPKKDJFEAPD_OFFSET))(this);
	}

	/*
	::LKHBLJKHKEG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LKHBLJKHKEG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LKHBLJKHKEG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* NPMLANFFBHF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHBLJKHKEG_NPMLANFFBHF_OFFSET))(this);
	}

	/*
	static ::LKHBLJKHKEG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LKHBLJKHKEG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LKHBLJKHKEG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* BICPOGFBOBB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHBLJKHKEG_BICPOGFBOBB_OFFSET))(this);
	}

	::System::String* GMGGNBJPHEB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHBLJKHKEG_GMGGNBJPHEB_OFFSET))(this);
	}

	::System::Int32 ABJJIJODIHG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHBLJKHKEG_ABJJIJODIHG_OFFSET))(this);
	}

	::System::String* NEJGCAGKPOJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHBLJKHKEG_NEJGCAGKPOJ_OFFSET))(this);
	}

	::System::String* ANAMLCHKDEJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHBLJKHKEG_ANAMLCHKDEJ_OFFSET))(this);
	}

	::System::String* GAJDPMDHIGP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHBLJKHKEG_GAJDPMDHIGP_OFFSET))(this);
	}
};
