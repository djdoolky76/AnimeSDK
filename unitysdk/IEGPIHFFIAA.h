#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IEGPIHFFIAA_AHKNICKIOED_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IEGPIHFFIAA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x141D6BF0)
#define IEGPIHFFIAA_BPBBDLJKKGG_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define IEGPIHFFIAA_DHIODLGJIHB_OFFSET UNITYSDK_OFFSET(0x79B640)
#define IEGPIHFFIAA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IEGPIHFFIAA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IEGPIHFFIAA_GLDFGDNFPIA_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define IEGPIHFFIAA_KJBGACCJIOD_OFFSET UNITYSDK_OFFSET(0x79FDC0)
#define IEGPIHFFIAA_MFEPKPGGDHG_OFFSET UNITYSDK_OFFSET(0x79A3B0)
#define IEGPIHFFIAA_NILHNLJHHKG_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define IEGPIHFFIAA_OCMNGOKEICM_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define IEGPIHFFIAA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IEGPIHFFIAA_TypeDefinitionIndex = 11347;

struct alignas(4) IEGPIHFFIAA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEGPIHFFIAA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IEGPIHFFIAA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 NILHNLJHHKG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEGPIHFFIAA_NILHNLJHHKG_OFFSET))(this);
	}

	::System::String* GLDFGDNFPIA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEGPIHFFIAA_GLDFGDNFPIA_OFFSET))(this);
	}

	::System::Boolean MFEPKPGGDHG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IEGPIHFFIAA_MFEPKPGGDHG_OFFSET))(this);
	}

	::System::Int32 AHKNICKIOED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEGPIHFFIAA_AHKNICKIOED_OFFSET))(this);
	}

	/*
	::IEGPIHFFIAA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IEGPIHFFIAA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IEGPIHFFIAA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 OCMNGOKEICM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEGPIHFFIAA_OCMNGOKEICM_OFFSET))(this);
	}

	::System::Boolean KJBGACCJIOD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IEGPIHFFIAA_KJBGACCJIOD_OFFSET))(this);
	}

	::System::String* BPBBDLJKKGG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEGPIHFFIAA_BPBBDLJKKGG_OFFSET))(this);
	}

	::System::Int32 DHIODLGJIHB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEGPIHFFIAA_DHIODLGJIHB_OFFSET))(this);
	}

	/*
	static ::IEGPIHFFIAA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IEGPIHFFIAA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IEGPIHFFIAA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
