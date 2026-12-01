#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NBPPCPMHIEL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x180855A0)
#define NBPPCPMHIEL_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NBPPCPMHIEL_CGJHHHJKNNA_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define NBPPCPMHIEL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NBPPCPMHIEL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NBPPCPMHIEL_IBIBKPBADDG_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define NBPPCPMHIEL_JLHJMFOLFJJ_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define NBPPCPMHIEL_PEGFBBLFCPD_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define NBPPCPMHIEL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NBPPCPMHIEL_TypeDefinitionIndex = 16726;

struct alignas(4) NBPPCPMHIEL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBPPCPMHIEL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NBPPCPMHIEL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBPPCPMHIEL_BFNCIKBAHGH_OFFSET))(this);
	}

	::System::String* CGJHHHJKNNA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBPPCPMHIEL_CGJHHHJKNNA_OFFSET))(this);
	}

	::System::String* PEGFBBLFCPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBPPCPMHIEL_PEGFBBLFCPD_OFFSET))(this);
	}

	/*
	::NBPPCPMHIEL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NBPPCPMHIEL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NBPPCPMHIEL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NBPPCPMHIEL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NBPPCPMHIEL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NBPPCPMHIEL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* IBIBKPBADDG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBPPCPMHIEL_IBIBKPBADDG_OFFSET))(this);
	}

	::System::String* JLHJMFOLFJJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBPPCPMHIEL_JLHJMFOLFJJ_OFFSET))(this);
	}
};
