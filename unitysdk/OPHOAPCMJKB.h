#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OPHOAPCMJKB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D916420)
#define OPHOAPCMJKB_BFKOGEGELEJ_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define OPHOAPCMJKB_CAKBNLJCMMD_OFFSET UNITYSDK_OFFSET(0x79B560)
#define OPHOAPCMJKB_CFMPIMILJFB_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define OPHOAPCMJKB_DPFADHKMJIK_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define OPHOAPCMJKB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OPHOAPCMJKB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OPHOAPCMJKB_INICOMEPDKI_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define OPHOAPCMJKB_NPNNCCNLHGG_OFFSET UNITYSDK_OFFSET(0x79C250)
#define OPHOAPCMJKB_PAINHGIABNH_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define OPHOAPCMJKB_PODFLFEAHEF_OFFSET UNITYSDK_OFFSET(0x8A2F70)
#define OPHOAPCMJKB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OPHOAPCMJKB_TypeDefinitionIndex = 11700;

struct alignas(4) OPHOAPCMJKB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPHOAPCMJKB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OPHOAPCMJKB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 CFMPIMILJFB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPHOAPCMJKB_CFMPIMILJFB_OFFSET))(this);
	}

	/*
	::OPHOAPCMJKB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OPHOAPCMJKB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OPHOAPCMJKB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 CAKBNLJCMMD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPHOAPCMJKB_CAKBNLJCMMD_OFFSET))(this);
	}

	::System::Int32 NPNNCCNLHGG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPHOAPCMJKB_NPNNCCNLHGG_OFFSET))(this);
	}

	::System::String* INICOMEPDKI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPHOAPCMJKB_INICOMEPDKI_OFFSET))(this);
	}

	::System::Boolean PODFLFEAHEF(::System::Int32 NGPKCPFNILA, ::System::Boolean& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Boolean&))((::PBYTE)hIl2Cpp + OPHOAPCMJKB_PODFLFEAHEF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean PAINHGIABNH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OPHOAPCMJKB_PAINHGIABNH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::OPHOAPCMJKB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 AMBBKOIFIDA, ::System::Int32 HGFOCCEBMCA, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OPHOAPCMJKB(*)(::System::Int32, ::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OPHOAPCMJKB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, AMBBKOIFIDA, HGFOCCEBMCA, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* DPFADHKMJIK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPHOAPCMJKB_DPFADHKMJIK_OFFSET))(this);
	}

	::System::Int32 BFKOGEGELEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPHOAPCMJKB_BFKOGEGELEJ_OFFSET))(this);
	}
};
