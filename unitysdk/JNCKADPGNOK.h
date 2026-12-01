#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JNCKADPGNOK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x141EC6B0)
#define JNCKADPGNOK_BEBCJJGDEBL_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define JNCKADPGNOK_EPAKPKIGHNO_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define JNCKADPGNOK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JNCKADPGNOK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JNCKADPGNOK_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define JNCKADPGNOK_HDDIEJJIJGI_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define JNCKADPGNOK_JEGDKEAHBAE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JNCKADPGNOK_LLFMKNAOHAD_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define JNCKADPGNOK_MOJLGMBJNNL_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define JNCKADPGNOK_OGOAFNAEDGN_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define JNCKADPGNOK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JNCKADPGNOK_TypeDefinitionIndex = 10744;

struct alignas(4) JNCKADPGNOK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCKADPGNOK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNCKADPGNOK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::JNCKADPGNOK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JNCKADPGNOK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JNCKADPGNOK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean BEBCJJGDEBL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JNCKADPGNOK_BEBCJJGDEBL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCKADPGNOK_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Int32 EPAKPKIGHNO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCKADPGNOK_EPAKPKIGHNO_OFFSET))(this);
	}

	::System::Int32 LLFMKNAOHAD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCKADPGNOK_LLFMKNAOHAD_OFFSET))(this);
	}

	::System::Int32 JEGDKEAHBAE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCKADPGNOK_JEGDKEAHBAE_OFFSET))(this);
	}

	::System::String* MOJLGMBJNNL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCKADPGNOK_MOJLGMBJNNL_OFFSET))(this);
	}

	/*
	::JNCKADPGNOK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JNCKADPGNOK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNCKADPGNOK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean HDDIEJJIJGI(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JNCKADPGNOK_HDDIEJJIJGI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* OGOAFNAEDGN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCKADPGNOK_OGOAFNAEDGN_OFFSET))(this);
	}
};
