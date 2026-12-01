#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KBBBJKKMEIE_AAJKBBJIPLA_OFFSET UNITYSDK_OFFSET(0x79C060)
#define KBBBJKKMEIE_AHJOHDJMFHH_OFFSET UNITYSDK_OFFSET(0x79F490)
#define KBBBJKKMEIE_AKJEANMHKEC_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define KBBBJKKMEIE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18911C10)
#define KBBBJKKMEIE_ANAMLCHKDEJ_OFFSET UNITYSDK_OFFSET(0x796540)
#define KBBBJKKMEIE_BICPOGFBOBB_OFFSET UNITYSDK_OFFSET(0x796EF0)
#define KBBBJKKMEIE_BLHBGKPJBPG_OFFSET UNITYSDK_OFFSET(0x79C190)
#define KBBBJKKMEIE_CINMLLILIAC_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define KBBBJKKMEIE_CMMFHDFDFJG_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define KBBBJKKMEIE_DDPGMDICHOJ_OFFSET UNITYSDK_OFFSET(0x791C60)
#define KBBBJKKMEIE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KBBBJKKMEIE_FKMKFKLPPLO_OFFSET UNITYSDK_OFFSET(0x79F550)
#define KBBBJKKMEIE_FMMPOCPNJAN_OFFSET UNITYSDK_OFFSET(0x7A0500)
#define KBBBJKKMEIE_GAJDPMDHIGP_OFFSET UNITYSDK_OFFSET(0x7A0280)
#define KBBBJKKMEIE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KBBBJKKMEIE_GMGGNBJPHEB_OFFSET UNITYSDK_OFFSET(0x7B92A0)
#define KBBBJKKMEIE_GNBJHNHOCOE_OFFSET UNITYSDK_OFFSET(0x79FEC0)
#define KBBBJKKMEIE_GPKOKJIOJGL_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define KBBBJKKMEIE_HHBCKJEOGJD_OFFSET UNITYSDK_OFFSET(0x7A25B0)
#define KBBBJKKMEIE_HLDJMAPIDOO_OFFSET UNITYSDK_OFFSET(0x79C2A0)
#define KBBBJKKMEIE_IHCNONDDAKJ_OFFSET UNITYSDK_OFFSET(0x79E4B0)
#define KBBBJKKMEIE_MJJDIDAPOCH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KBBBJKKMEIE_MPMOGNKICCD_OFFSET UNITYSDK_OFFSET(0x79F2D0)
#define KBBBJKKMEIE_NEJGCAGKPOJ_OFFSET UNITYSDK_OFFSET(0x7A9030)
#define KBBBJKKMEIE_NPMLANFFBHF_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define KBBBJKKMEIE_OKABIHPLFNP_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define KBBBJKKMEIE_OKJJHLNINOL_OFFSET UNITYSDK_OFFSET(0x79F410)
#define KBBBJKKMEIE_PIPBALMNDIK_OFFSET UNITYSDK_OFFSET(0x7A18F0)
#define KBBBJKKMEIE_PPKKDJFEAPD_OFFSET UNITYSDK_OFFSET(0x79F390)
#define KBBBJKKMEIE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KBBBJKKMEIE_TypeDefinitionIndex = 14106;

struct alignas(4) KBBBJKKMEIE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBBJKKMEIE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBBBJKKMEIE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* IHCNONDDAKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBBJKKMEIE_IHCNONDDAKJ_OFFSET))(this);
	}

	::System::Int32 HLDJMAPIDOO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBBJKKMEIE_HLDJMAPIDOO_OFFSET))(this);
	}

	::System::Boolean AHJOHDJMFHH(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + KBBBJKKMEIE_AHJOHDJMFHH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* BICPOGFBOBB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBBJKKMEIE_BICPOGFBOBB_OFFSET))(this);
	}

	/*
	static ::KBBBJKKMEIE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KBBBJKKMEIE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KBBBJKKMEIE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BLHBGKPJBPG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBBJKKMEIE_BLHBGKPJBPG_OFFSET))(this);
	}

	::System::String* OKABIHPLFNP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBBJKKMEIE_OKABIHPLFNP_OFFSET))(this);
	}

	::System::String* DDPGMDICHOJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBBJKKMEIE_DDPGMDICHOJ_OFFSET))(this);
	}

	::System::String* NPMLANFFBHF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBBJKKMEIE_NPMLANFFBHF_OFFSET))(this);
	}

	::System::String* GNBJHNHOCOE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBBJKKMEIE_GNBJHNHOCOE_OFFSET))(this);
	}

	::System::String* ANAMLCHKDEJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBBJKKMEIE_ANAMLCHKDEJ_OFFSET))(this);
	}

	::System::Int32 AAJKBBJIPLA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBBJKKMEIE_AAJKBBJIPLA_OFFSET))(this);
	}

	::System::String* CINMLLILIAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBBJKKMEIE_CINMLLILIAC_OFFSET))(this);
	}

	::System::Boolean MPMOGNKICCD(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + KBBBJKKMEIE_MPMOGNKICCD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* GAJDPMDHIGP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBBJKKMEIE_GAJDPMDHIGP_OFFSET))(this);
	}

	::System::String* HHBCKJEOGJD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBBJKKMEIE_HHBCKJEOGJD_OFFSET))(this);
	}

	::System::String* NEJGCAGKPOJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBBJKKMEIE_NEJGCAGKPOJ_OFFSET))(this);
	}

	::System::String* CMMFHDFDFJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBBJKKMEIE_CMMFHDFDFJG_OFFSET))(this);
	}

	::System::String* OKJJHLNINOL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBBJKKMEIE_OKJJHLNINOL_OFFSET))(this);
	}

	::System::String* GMGGNBJPHEB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBBJKKMEIE_GMGGNBJPHEB_OFFSET))(this);
	}

	::System::String* PIPBALMNDIK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBBJKKMEIE_PIPBALMNDIK_OFFSET))(this);
	}

	::System::String* AKJEANMHKEC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBBJKKMEIE_AKJEANMHKEC_OFFSET))(this);
	}

	::System::String* GPKOKJIOJGL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBBJKKMEIE_GPKOKJIOJGL_OFFSET))(this);
	}

	::System::Boolean FKMKFKLPPLO(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + KBBBJKKMEIE_FKMKFKLPPLO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* PPKKDJFEAPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBBJKKMEIE_PPKKDJFEAPD_OFFSET))(this);
	}

	::System::Int32 MJJDIDAPOCH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBBJKKMEIE_MJJDIDAPOCH_OFFSET))(this);
	}

	/*
	::KBBBJKKMEIE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KBBBJKKMEIE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBBBJKKMEIE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* FMMPOCPNJAN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBBJKKMEIE_FMMPOCPNJAN_OFFSET))(this);
	}
};
