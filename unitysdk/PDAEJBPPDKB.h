#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PDAEJBPPDKB_ACOLJLMHHOA_OFFSET UNITYSDK_OFFSET(0x79F390)
#define PDAEJBPPDKB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1EDBFAA0)
#define PDAEJBPPDKB_BEOLDIDKOJA_OFFSET UNITYSDK_OFFSET(0x79FFC0)
#define PDAEJBPPDKB_BINBOKMPMKP_OFFSET UNITYSDK_OFFSET(0x7A2160)
#define PDAEJBPPDKB_CCDABJNDCEH_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define PDAEJBPPDKB_CEGICCNKCNP_OFFSET UNITYSDK_OFFSET(0x79F670)
#define PDAEJBPPDKB_CGJBLFAFBFL_OFFSET UNITYSDK_OFFSET(0x796540)
#define PDAEJBPPDKB_CHNOGHODNBO_OFFSET UNITYSDK_OFFSET(0x7A1FE0)
#define PDAEJBPPDKB_DFELGGNBDFD_OFFSET UNITYSDK_OFFSET(0x80E550)
#define PDAEJBPPDKB_DOGKNMAINGH_OFFSET UNITYSDK_OFFSET(0x79F910)
#define PDAEJBPPDKB_ECPHOKNKLEE_OFFSET UNITYSDK_OFFSET(0x8589F0)
#define PDAEJBPPDKB_EFIBAOINBKO_OFFSET UNITYSDK_OFFSET(0x7A21C0)
#define PDAEJBPPDKB_EOFNAPJMFHF_OFFSET UNITYSDK_OFFSET(0x79E4B0)
#define PDAEJBPPDKB_FAPABBJBLJK_OFFSET UNITYSDK_OFFSET(0x79E9F0)
#define PDAEJBPPDKB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PDAEJBPPDKB_GBPPDPFCCEO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PDAEJBPPDKB_GCHDLNFJPAJ_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define PDAEJBPPDKB_GEMCFPKDION_OFFSET UNITYSDK_OFFSET(0x7A0160)
#define PDAEJBPPDKB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PDAEJBPPDKB_HBFEOCOMGII_OFFSET UNITYSDK_OFFSET(0x7A19F0)
#define PDAEJBPPDKB_HEBBFGNIOEA_OFFSET UNITYSDK_OFFSET(0x7AB3F0)
#define PDAEJBPPDKB_IIGJBMFJGJB_OFFSET UNITYSDK_OFFSET(0x7A1F80)
#define PDAEJBPPDKB_JDFLBOCJIDG_OFFSET UNITYSDK_OFFSET(0x7AA590)
#define PDAEJBPPDKB_JGBEDIPHIHG_OFFSET UNITYSDK_OFFSET(0x79E330)
#define PDAEJBPPDKB_LLEGCBODODM_OFFSET UNITYSDK_OFFSET(0x79BD30)
#define PDAEJBPPDKB_MEFJIBMOKFF_OFFSET UNITYSDK_OFFSET(0x817830)
#define PDAEJBPPDKB_MNIAHFGEANI_OFFSET UNITYSDK_OFFSET(0x7A20A0)
#define PDAEJBPPDKB_OEIINFIFJID_OFFSET UNITYSDK_OFFSET(0x7A0500)
#define PDAEJBPPDKB_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x797FB0)
#define PDAEJBPPDKB_PDGJDPNMPHC_OFFSET UNITYSDK_OFFSET(0x79B490)
#define PDAEJBPPDKB_PDGOMAGNGDG_OFFSET UNITYSDK_OFFSET(0x7A8C50)
#define PDAEJBPPDKB_PDHOPIALILK_OFFSET UNITYSDK_OFFSET(0x7A1EC0)
#define PDAEJBPPDKB_PFPEKGICCEC_OFFSET UNITYSDK_OFFSET(0x7B76E0)
#define PDAEJBPPDKB_PMNMCPPJAJE_OFFSET UNITYSDK_OFFSET(0x7A00A0)
#define PDAEJBPPDKB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PDAEJBPPDKB_TypeDefinitionIndex = 16979;

struct alignas(4) PDAEJBPPDKB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDAEJBPPDKB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PDAEJBPPDKB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 EFIBAOINBKO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDAEJBPPDKB_EFIBAOINBKO_OFFSET))(this);
	}

	::System::Boolean PFPEKGICCEC(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + PDAEJBPPDKB_PFPEKGICCEC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* ACOLJLMHHOA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDAEJBPPDKB_ACOLJLMHHOA_OFFSET))(this);
	}

	::System::Boolean CHNOGHODNBO(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + PDAEJBPPDKB_CHNOGHODNBO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 JDFLBOCJIDG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDAEJBPPDKB_JDFLBOCJIDG_OFFSET))(this);
	}

	::System::Boolean MNIAHFGEANI(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + PDAEJBPPDKB_MNIAHFGEANI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* CGJBLFAFBFL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDAEJBPPDKB_CGJBLFAFBFL_OFFSET))(this);
	}

	::System::Boolean PMNMCPPJAJE(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + PDAEJBPPDKB_PMNMCPPJAJE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BINBOKMPMKP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDAEJBPPDKB_BINBOKMPMKP_OFFSET))(this);
	}

	::System::String* OEIINFIFJID()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDAEJBPPDKB_OEIINFIFJID_OFFSET))(this);
	}

	::System::Int32 BEOLDIDKOJA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDAEJBPPDKB_BEOLDIDKOJA_OFFSET))(this);
	}

	::System::String* EOFNAPJMFHF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDAEJBPPDKB_EOFNAPJMFHF_OFFSET))(this);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDAEJBPPDKB_PBNLNLFPBHJ_OFFSET))(this);
	}

	::System::Int32 GBPPDPFCCEO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDAEJBPPDKB_GBPPDPFCCEO_OFFSET))(this);
	}

	::System::String* CCDABJNDCEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDAEJBPPDKB_CCDABJNDCEH_OFFSET))(this);
	}

	::System::String* DOGKNMAINGH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDAEJBPPDKB_DOGKNMAINGH_OFFSET))(this);
	}

	::System::Int32 IIGJBMFJGJB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDAEJBPPDKB_IIGJBMFJGJB_OFFSET))(this);
	}

	/*
	::PDAEJBPPDKB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PDAEJBPPDKB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PDAEJBPPDKB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean DFELGGNBDFD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PDAEJBPPDKB_DFELGGNBDFD_OFFSET))(this);
	}

	::System::Int32 LLEGCBODODM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDAEJBPPDKB_LLEGCBODODM_OFFSET))(this);
	}

	::System::Int32 PDGJDPNMPHC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDAEJBPPDKB_PDGJDPNMPHC_OFFSET))(this);
	}

	::System::String* GCHDLNFJPAJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDAEJBPPDKB_GCHDLNFJPAJ_OFFSET))(this);
	}

	/*
	static ::PDAEJBPPDKB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 NMBOACJDINC, ::System::Int32 FNBMEMFGPDM, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PDAEJBPPDKB(*)(::System::Int32, ::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PDAEJBPPDKB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, NMBOACJDINC, FNBMEMFGPDM, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean PDHOPIALILK(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + PDAEJBPPDKB_PDHOPIALILK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean HEBBFGNIOEA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PDAEJBPPDKB_HEBBFGNIOEA_OFFSET))(this);
	}

	::System::Boolean HBFEOCOMGII()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PDAEJBPPDKB_HBFEOCOMGII_OFFSET))(this);
	}

	::System::Int32 GEMCFPKDION()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDAEJBPPDKB_GEMCFPKDION_OFFSET))(this);
	}

	::System::Boolean CEGICCNKCNP(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + PDAEJBPPDKB_CEGICCNKCNP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean ECPHOKNKLEE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PDAEJBPPDKB_ECPHOKNKLEE_OFFSET))(this);
	}

	::System::Int32 FAPABBJBLJK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDAEJBPPDKB_FAPABBJBLJK_OFFSET))(this);
	}

	::System::String* JGBEDIPHIHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDAEJBPPDKB_JGBEDIPHIHG_OFFSET))(this);
	}

	::System::Int32 PDGOMAGNGDG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDAEJBPPDKB_PDGOMAGNGDG_OFFSET))(this);
	}

	::System::Single MEFJIBMOKFF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PDAEJBPPDKB_MEFJIBMOKFF_OFFSET))(this);
	}
};
