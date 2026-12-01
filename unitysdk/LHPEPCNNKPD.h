#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LHPEPCNNKPD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18072960)
#define LHPEPCNNKPD_APBOJDHFAAO_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define LHPEPCNNKPD_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x79C250)
#define LHPEPCNNKPD_BHEDIJDEBBG_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define LHPEPCNNKPD_BJGNMDJJOFK_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define LHPEPCNNKPD_BMMDHFGGEKL_OFFSET UNITYSDK_OFFSET(0x79B640)
#define LHPEPCNNKPD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LHPEPCNNKPD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LHPEPCNNKPD_HIPHMNKIBLA_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define LHPEPCNNKPD_JKBNLGGCFPL_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define LHPEPCNNKPD_KDLPAPBLCDO_OFFSET UNITYSDK_OFFSET(0x79F990)
#define LHPEPCNNKPD_MAHDDIPJPNN_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LHPEPCNNKPD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LHPEPCNNKPD_TypeDefinitionIndex = 9363;

struct alignas(4) LHPEPCNNKPD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHPEPCNNKPD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LHPEPCNNKPD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BMMDHFGGEKL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LHPEPCNNKPD_BMMDHFGGEKL_OFFSET))(this);
	}

	::System::String* BJGNMDJJOFK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHPEPCNNKPD_BJGNMDJJOFK_OFFSET))(this);
	}

	::System::String* HIPHMNKIBLA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHPEPCNNKPD_HIPHMNKIBLA_OFFSET))(this);
	}

	::System::String* JKBNLGGCFPL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHPEPCNNKPD_JKBNLGGCFPL_OFFSET))(this);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LHPEPCNNKPD_BFNCIKBAHGH_OFFSET))(this);
	}

	/*
	::LHPEPCNNKPD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LHPEPCNNKPD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LHPEPCNNKPD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHEDIJDEBBG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LHPEPCNNKPD_BHEDIJDEBBG_OFFSET))(this);
	}

	/*
	static ::LHPEPCNNKPD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LHPEPCNNKPD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LHPEPCNNKPD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 MAHDDIPJPNN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LHPEPCNNKPD_MAHDDIPJPNN_OFFSET))(this);
	}

	::System::Int32 KDLPAPBLCDO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LHPEPCNNKPD_KDLPAPBLCDO_OFFSET))(this);
	}

	::System::String* APBOJDHFAAO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHPEPCNNKPD_APBOJDHFAAO_OFFSET))(this);
	}
};
