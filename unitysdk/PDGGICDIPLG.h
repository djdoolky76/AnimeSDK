#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PDGGICDIPLG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D919110)
#define PDGGICDIPLG_CDFDLDILHIN_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define PDGGICDIPLG_DGJCDIMLPDM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define PDGGICDIPLG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PDGGICDIPLG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PDGGICDIPLG_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PDGGICDIPLG_NHKJIFNIDJD_OFFSET UNITYSDK_OFFSET(0x79B640)
#define PDGGICDIPLG_ONLCFPDKGGI_OFFSET UNITYSDK_OFFSET(0x7A73E0)
#define PDGGICDIPLG_OPFFPHJOPGM_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define PDGGICDIPLG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PDGGICDIPLG_TypeDefinitionIndex = 9806;

struct alignas(4) PDGGICDIPLG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGGICDIPLG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PDGGICDIPLG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PDGGICDIPLG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PDGGICDIPLG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PDGGICDIPLG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGGICDIPLG_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::Int32 OPFFPHJOPGM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGGICDIPLG_OPFFPHJOPGM_OFFSET))(this);
	}

	::System::Int32 NHKJIFNIDJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGGICDIPLG_NHKJIFNIDJD_OFFSET))(this);
	}

	::System::Boolean ONLCFPDKGGI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGGICDIPLG_ONLCFPDKGGI_OFFSET))(this);
	}

	/*
	static ::PDGGICDIPLG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PDGGICDIPLG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PDGGICDIPLG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 CDFDLDILHIN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGGICDIPLG_CDFDLDILHIN_OFFSET))(this);
	}

	::System::String* DGJCDIMLPDM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGGICDIPLG_DGJCDIMLPDM_OFFSET))(this);
	}
};
