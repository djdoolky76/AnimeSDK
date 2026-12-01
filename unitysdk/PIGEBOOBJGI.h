#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PIGEBOOBJGI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x180A5880)
#define PIGEBOOBJGI_COKCANCHMEB_OFFSET UNITYSDK_OFFSET(0x79F990)
#define PIGEBOOBJGI_CONCOPELPPO_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define PIGEBOOBJGI_DNNMJFIBJFE_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define PIGEBOOBJGI_EBCBOCJMMAM_OFFSET UNITYSDK_OFFSET(0x79F410)
#define PIGEBOOBJGI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PIGEBOOBJGI_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PIGEBOOBJGI_GDAHGDNNKIK_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define PIGEBOOBJGI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PIGEBOOBJGI_HABMNJBCMPD_OFFSET UNITYSDK_OFFSET(0x79F390)
#define PIGEBOOBJGI_IHAPLENGAPN_OFFSET UNITYSDK_OFFSET(0x796130)
#define PIGEBOOBJGI_IMEMMKGGPPA_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define PIGEBOOBJGI_JJIBCCBMMHD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define PIGEBOOBJGI_LAHHCAMPHFK_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define PIGEBOOBJGI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PIGEBOOBJGI_TypeDefinitionIndex = 13577;

struct alignas(4) PIGEBOOBJGI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGEBOOBJGI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PIGEBOOBJGI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 JJIBCCBMMHD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGEBOOBJGI_JJIBCCBMMHD_OFFSET))(this);
	}

	::System::Int32 COKCANCHMEB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGEBOOBJGI_COKCANCHMEB_OFFSET))(this);
	}

	::System::String* LAHHCAMPHFK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGEBOOBJGI_LAHHCAMPHFK_OFFSET))(this);
	}

	/*
	::PIGEBOOBJGI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PIGEBOOBJGI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PIGEBOOBJGI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 IHAPLENGAPN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGEBOOBJGI_IHAPLENGAPN_OFFSET))(this);
	}

	::System::Int32 GDAHGDNNKIK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGEBOOBJGI_GDAHGDNNKIK_OFFSET))(this);
	}

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGEBOOBJGI_GCMLPAGIIPE_OFFSET))(this);
	}

	::System::String* DNNMJFIBJFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGEBOOBJGI_DNNMJFIBJFE_OFFSET))(this);
	}

	::System::String* EBCBOCJMMAM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGEBOOBJGI_EBCBOCJMMAM_OFFSET))(this);
	}

	/*
	static ::PIGEBOOBJGI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PIGEBOOBJGI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PIGEBOOBJGI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* HABMNJBCMPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGEBOOBJGI_HABMNJBCMPD_OFFSET))(this);
	}

	::System::String* CONCOPELPPO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGEBOOBJGI_CONCOPELPPO_OFFSET))(this);
	}

	::System::String* IMEMMKGGPPA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGEBOOBJGI_IMEMMKGGPPA_OFFSET))(this);
	}
};
