#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JGFBOKAOGOE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x14963BD0)
#define JGFBOKAOGOE_BEDJJOKPIIF_OFFSET UNITYSDK_OFFSET(0x7A7A40)
#define JGFBOKAOGOE_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JGFBOKAOGOE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JGFBOKAOGOE_FNGDNABCPAP_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define JGFBOKAOGOE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JGFBOKAOGOE_GHLICDMAOFC_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define JGFBOKAOGOE_INDCBOIJLAC_OFFSET UNITYSDK_OFFSET(0x79F410)
#define JGFBOKAOGOE_KOCAILDOBCF_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define JGFBOKAOGOE_NHEOGEKFDCM_OFFSET UNITYSDK_OFFSET(0x79B640)
#define JGFBOKAOGOE_NJMKPGBCPBE_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define JGFBOKAOGOE_OGPGIGDMOPL_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define JGFBOKAOGOE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JGFBOKAOGOE_TypeDefinitionIndex = 16571;

struct alignas(4) JGFBOKAOGOE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGFBOKAOGOE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JGFBOKAOGOE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean BEDJJOKPIIF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JGFBOKAOGOE_BEDJJOKPIIF_OFFSET))(this);
	}

	::System::String* NJMKPGBCPBE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGFBOKAOGOE_NJMKPGBCPBE_OFFSET))(this);
	}

	::System::String* INDCBOIJLAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGFBOKAOGOE_INDCBOIJLAC_OFFSET))(this);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGFBOKAOGOE_BFNCIKBAHGH_OFFSET))(this);
	}

	::System::String* OGPGIGDMOPL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGFBOKAOGOE_OGPGIGDMOPL_OFFSET))(this);
	}

	/*
	static ::JGFBOKAOGOE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JGFBOKAOGOE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JGFBOKAOGOE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* FNGDNABCPAP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGFBOKAOGOE_FNGDNABCPAP_OFFSET))(this);
	}

	::System::Int32 NHEOGEKFDCM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGFBOKAOGOE_NHEOGEKFDCM_OFFSET))(this);
	}

	::System::String* GHLICDMAOFC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGFBOKAOGOE_GHLICDMAOFC_OFFSET))(this);
	}

	/*
	::JGFBOKAOGOE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JGFBOKAOGOE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JGFBOKAOGOE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* KOCAILDOBCF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGFBOKAOGOE_KOCAILDOBCF_OFFSET))(this);
	}
};
