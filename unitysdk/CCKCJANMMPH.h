#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ECKKMHGKIKI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CCKCJANMMPH_ABDOGIHBADC_OFFSET UNITYSDK_OFFSET(0x79FFC0)
#define CCKCJANMMPH_AFIMCEFPDEF_OFFSET UNITYSDK_OFFSET(0x79F610)
#define CCKCJANMMPH_AGKMAALOIAH_OFFSET UNITYSDK_OFFSET(0x7AAA50)
#define CCKCJANMMPH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x14590670)
#define CCKCJANMMPH_AOFNNKJJPPO_OFFSET UNITYSDK_OFFSET(0x79F270)
#define CCKCJANMMPH_CIJAPFGEICJ_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CCKCJANMMPH_DPMGLAGACFG_OFFSET UNITYSDK_OFFSET(0x79C0C0)
#define CCKCJANMMPH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CCKCJANMMPH_FLIFHHJBGFL_OFFSET UNITYSDK_OFFSET(0x79B640)
#define CCKCJANMMPH_FNMGFNJFPPG_OFFSET UNITYSDK_OFFSET(0x7A9AA0)
#define CCKCJANMMPH_FOMMDKKFJKD_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define CCKCJANMMPH_GEJFOBKNFLM_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define CCKCJANMMPH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CCKCJANMMPH_GNPOGDBEPLD_OFFSET UNITYSDK_OFFSET(0x7A1430)
#define CCKCJANMMPH_HLNMHAPKNIL_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define CCKCJANMMPH_ICNALODDAAE_OFFSET UNITYSDK_OFFSET(0x79C060)
#define CCKCJANMMPH_IFFPMHLEMDA_OFFSET UNITYSDK_OFFSET(0x7AA9D0)
#define CCKCJANMMPH_KCCPALELMGG_OFFSET UNITYSDK_OFFSET(0x79F410)
#define CCKCJANMMPH_LDDDBFKBHKK_OFFSET UNITYSDK_OFFSET(0x79F990)
#define CCKCJANMMPH_OJLNFOIBDLF_OFFSET UNITYSDK_OFFSET(0x792890)
#define CCKCJANMMPH_OMLCCIEAJHB_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define CCKCJANMMPH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CCKCJANMMPH_TypeDefinitionIndex = 16460;

struct alignas(4) CCKCJANMMPH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCKCJANMMPH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CCKCJANMMPH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean DPMGLAGACFG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + CCKCJANMMPH_DPMGLAGACFG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IFFPMHLEMDA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + CCKCJANMMPH_IFFPMHLEMDA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 OJLNFOIBDLF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCKCJANMMPH_OJLNFOIBDLF_OFFSET))(this);
	}

	::System::Boolean AGKMAALOIAH(::System::Int32 NGPKCPFNILA, ::ECKKMHGKIKI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ECKKMHGKIKI&))((::PBYTE)hIl2Cpp + CCKCJANMMPH_AGKMAALOIAH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::CCKCJANMMPH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CCKCJANMMPH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CCKCJANMMPH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 ICNALODDAAE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCKCJANMMPH_ICNALODDAAE_OFFSET))(this);
	}

	::System::Int32 GNPOGDBEPLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCKCJANMMPH_GNPOGDBEPLD_OFFSET))(this);
	}

	/*
	::CCKCJANMMPH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CCKCJANMMPH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CCKCJANMMPH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* GEJFOBKNFLM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCKCJANMMPH_GEJFOBKNFLM_OFFSET))(this);
	}

	::System::Int32 ABDOGIHBADC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCKCJANMMPH_ABDOGIHBADC_OFFSET))(this);
	}

	::System::Int32 OMLCCIEAJHB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCKCJANMMPH_OMLCCIEAJHB_OFFSET))(this);
	}

	::System::String* FOMMDKKFJKD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCKCJANMMPH_FOMMDKKFJKD_OFFSET))(this);
	}

	::System::Boolean FNMGFNJFPPG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + CCKCJANMMPH_FNMGFNJFPPG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 FLIFHHJBGFL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCKCJANMMPH_FLIFHHJBGFL_OFFSET))(this);
	}

	::System::String* HLNMHAPKNIL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCKCJANMMPH_HLNMHAPKNIL_OFFSET))(this);
	}

	::System::Int32 AOFNNKJJPPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCKCJANMMPH_AOFNNKJJPPO_OFFSET))(this);
	}

	::System::String* KCCPALELMGG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCKCJANMMPH_KCCPALELMGG_OFFSET))(this);
	}

	::System::Int32 CIJAPFGEICJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCKCJANMMPH_CIJAPFGEICJ_OFFSET))(this);
	}

	::System::Int32 LDDDBFKBHKK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCKCJANMMPH_LDDDBFKBHKK_OFFSET))(this);
	}

	::System::Int32 AFIMCEFPDEF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCKCJANMMPH_AFIMCEFPDEF_OFFSET))(this);
	}
};
