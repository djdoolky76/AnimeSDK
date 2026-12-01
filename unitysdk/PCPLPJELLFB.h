#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PCPLPJELLFB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D810FA0)
#define PCPLPJELLFB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PCPLPJELLFB_CCOFNHCJEJF_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define PCPLPJELLFB_DIGJNPILPGD_OFFSET UNITYSDK_OFFSET(0x7AB100)
#define PCPLPJELLFB_FBKPPPPOEEF_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define PCPLPJELLFB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PCPLPJELLFB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PCPLPJELLFB_GLAFPPPGPCM_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define PCPLPJELLFB_HBOKLGNGKLG_OFFSET UNITYSDK_OFFSET(0x79EF60)
#define PCPLPJELLFB_IGGCACLACKK_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define PCPLPJELLFB_IJPMEAJMHDH_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define PCPLPJELLFB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PCPLPJELLFB_TypeDefinitionIndex = 12126;

struct alignas(4) PCPLPJELLFB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPLPJELLFB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PCPLPJELLFB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* FBKPPPPOEEF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPLPJELLFB_FBKPPPPOEEF_OFFSET))(this);
	}

	/*
	static ::PCPLPJELLFB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PCPLPJELLFB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PCPLPJELLFB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::PCPLPJELLFB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PCPLPJELLFB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PCPLPJELLFB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPLPJELLFB_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* IJPMEAJMHDH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPLPJELLFB_IJPMEAJMHDH_OFFSET))(this);
	}

	::System::String* GLAFPPPGPCM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPLPJELLFB_GLAFPPPGPCM_OFFSET))(this);
	}

	::System::String* IGGCACLACKK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPLPJELLFB_IGGCACLACKK_OFFSET))(this);
	}

	::System::Single DIGJNPILPGD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPLPJELLFB_DIGJNPILPGD_OFFSET))(this);
	}

	::System::Single HBOKLGNGKLG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPLPJELLFB_HBOKLGNGKLG_OFFSET))(this);
	}

	::System::Int32 CCOFNHCJEJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPLPJELLFB_CCOFNHCJEJF_OFFSET))(this);
	}
};
