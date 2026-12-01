#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define ODIOJODJOML_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E7B8300)
#define ODIOJODJOML_BFFODKJDDPO_OFFSET UNITYSDK_OFFSET(0x79C250)
#define ODIOJODJOML_CKJGLFLDMFB_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define ODIOJODJOML_DBEKIDHCDAF_OFFSET UNITYSDK_OFFSET(0x79A3B0)
#define ODIOJODJOML_DKFMOPLIPHK_OFFSET UNITYSDK_OFFSET(0x79F990)
#define ODIOJODJOML_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ODIOJODJOML_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ODIOJODJOML_GJPOFJFOGID_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define ODIOJODJOML_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define ODIOJODJOML_JEPCAOIJNHG_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define ODIOJODJOML_KHIBMCPAGHG_OFFSET UNITYSDK_OFFSET(0x79F730)
#define ODIOJODJOML_LDEFJKNOOFB_OFFSET UNITYSDK_OFFSET(0x7A71E0)
#define ODIOJODJOML_LKPKJCJHEIL_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define ODIOJODJOML_NHIJEFICFKC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ODIOJODJOML_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define ODIOJODJOML___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ODIOJODJOML_TypeDefinitionIndex = 11860;

struct alignas(4) ODIOJODJOML
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODIOJODJOML_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ODIOJODJOML___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 LKPKJCJHEIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODIOJODJOML_LKPKJCJHEIL_OFFSET))(this);
	}

	::System::Int32 CKJGLFLDMFB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODIOJODJOML_CKJGLFLDMFB_OFFSET))(this);
	}

	::System::Int32 KHIBMCPAGHG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODIOJODJOML_KHIBMCPAGHG_OFFSET))(this);
	}

	::System::Boolean LDEFJKNOOFB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ODIOJODJOML_LDEFJKNOOFB_OFFSET))(this);
	}

	::System::Int32 NHIJEFICFKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODIOJODJOML_NHIJEFICFKC_OFFSET))(this);
	}

	::System::Boolean DBEKIDHCDAF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ODIOJODJOML_DBEKIDHCDAF_OFFSET))(this);
	}

	::System::String* JEPCAOIJNHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODIOJODJOML_JEPCAOIJNHG_OFFSET))(this);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODIOJODJOML_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Int32 BFFODKJDDPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODIOJODJOML_BFFODKJDDPO_OFFSET))(this);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODIOJODJOML_PBNLNLFPBHJ_OFFSET))(this);
	}

	/*
	static ::ODIOJODJOML AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ODIOJODJOML(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ODIOJODJOML_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::ODIOJODJOML FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ODIOJODJOML(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ODIOJODJOML_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* GJPOFJFOGID()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODIOJODJOML_GJPOFJFOGID_OFFSET))(this);
	}

	::System::Int32 DKFMOPLIPHK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODIOJODJOML_DKFMOPLIPHK_OFFSET))(this);
	}
};
