#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NPICJDOCNAA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D90B1B0)
#define NPICJDOCNAA_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NPICJDOCNAA_BOJKDDMICNE_OFFSET UNITYSDK_OFFSET(0x7A01B0)
#define NPICJDOCNAA_FAPKDGBNDEG_OFFSET UNITYSDK_OFFSET(0x796EF0)
#define NPICJDOCNAA_FDGPIANKAJG_OFFSET UNITYSDK_OFFSET(0x7A18F0)
#define NPICJDOCNAA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NPICJDOCNAA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NPICJDOCNAA_LCBCMNIOKOM_OFFSET UNITYSDK_OFFSET(0x7A0280)
#define NPICJDOCNAA_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x7A2560)
#define NPICJDOCNAA_PLFKPNOLPAJ_OFFSET UNITYSDK_OFFSET(0x797F10)
#define NPICJDOCNAA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NPICJDOCNAA_TypeDefinitionIndex = 12420;

struct alignas(4) NPICJDOCNAA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPICJDOCNAA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NPICJDOCNAA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPICJDOCNAA_BFNCIKBAHGH_OFFSET))(this);
	}

	::System::Int32 BOJKDDMICNE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPICJDOCNAA_BOJKDDMICNE_OFFSET))(this);
	}

	/*
	::NPICJDOCNAA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NPICJDOCNAA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NPICJDOCNAA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* FDGPIANKAJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPICJDOCNAA_FDGPIANKAJG_OFFSET))(this);
	}

	::System::String* LCBCMNIOKOM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPICJDOCNAA_LCBCMNIOKOM_OFFSET))(this);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPICJDOCNAA_NENCLCNECHM_OFFSET))(this);
	}

	/*
	static ::NPICJDOCNAA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NPICJDOCNAA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NPICJDOCNAA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 PLFKPNOLPAJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPICJDOCNAA_PLFKPNOLPAJ_OFFSET))(this);
	}

	::System::String* FAPKDGBNDEG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPICJDOCNAA_FAPKDGBNDEG_OFFSET))(this);
	}
};
