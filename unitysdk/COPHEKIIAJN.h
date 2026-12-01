#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define COPHEKIIAJN_ADKDKFMBLCL_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define COPHEKIIAJN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1860B9B0)
#define COPHEKIIAJN_CNMINADDEGG_OFFSET UNITYSDK_OFFSET(0x79EF60)
#define COPHEKIIAJN_FGDNMDKOFHD_OFFSET UNITYSDK_OFFSET(0x7A7F40)
#define COPHEKIIAJN_FHKHBPFEGNB_OFFSET UNITYSDK_OFFSET(0x79EF10)
#define COPHEKIIAJN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define COPHEKIIAJN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define COPHEKIIAJN_HDFFOBCDFAI_OFFSET UNITYSDK_OFFSET(0x7A8E80)
#define COPHEKIIAJN_PPLIPHAAMKD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define COPHEKIIAJN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int COPHEKIIAJN_TypeDefinitionIndex = 9223;

struct alignas(4) COPHEKIIAJN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + COPHEKIIAJN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COPHEKIIAJN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::COPHEKIIAJN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::COPHEKIIAJN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COPHEKIIAJN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Single FGDNMDKOFHD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + COPHEKIIAJN_FGDNMDKOFHD_OFFSET))(this);
	}

	::System::Single HDFFOBCDFAI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + COPHEKIIAJN_HDFFOBCDFAI_OFFSET))(this);
	}

	::System::Single CNMINADDEGG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + COPHEKIIAJN_CNMINADDEGG_OFFSET))(this);
	}

	::System::Int32 PPLIPHAAMKD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + COPHEKIIAJN_PPLIPHAAMKD_OFFSET))(this);
	}

	::System::Single FHKHBPFEGNB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + COPHEKIIAJN_FHKHBPFEGNB_OFFSET))(this);
	}

	::System::String* ADKDKFMBLCL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + COPHEKIIAJN_ADKDKFMBLCL_OFFSET))(this);
	}

	/*
	static ::COPHEKIIAJN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::COPHEKIIAJN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + COPHEKIIAJN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
