#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LJOGDCNGEFB_AGHPOCIACHB_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define LJOGDCNGEFB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x14977AA0)
#define LJOGDCNGEFB_EADAHMMFLKE_OFFSET UNITYSDK_OFFSET(0x7A81E0)
#define LJOGDCNGEFB_FAACFFJAEIH_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define LJOGDCNGEFB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LJOGDCNGEFB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LJOGDCNGEFB_LCPDGACKCLD_OFFSET UNITYSDK_OFFSET(0x7A21C0)
#define LJOGDCNGEFB_MBONPEMGAMF_OFFSET UNITYSDK_OFFSET(0x79F410)
#define LJOGDCNGEFB_NGLAGENAEOE_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define LJOGDCNGEFB_PDGJDPNMPHC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LJOGDCNGEFB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LJOGDCNGEFB_TypeDefinitionIndex = 9542;

struct alignas(4) LJOGDCNGEFB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJOGDCNGEFB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LJOGDCNGEFB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 LCPDGACKCLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJOGDCNGEFB_LCPDGACKCLD_OFFSET))(this);
	}

	::System::String* AGHPOCIACHB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJOGDCNGEFB_AGHPOCIACHB_OFFSET))(this);
	}

	/*
	::LJOGDCNGEFB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LJOGDCNGEFB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LJOGDCNGEFB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NGLAGENAEOE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJOGDCNGEFB_NGLAGENAEOE_OFFSET))(this);
	}

	::System::Int32 PDGJDPNMPHC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJOGDCNGEFB_PDGJDPNMPHC_OFFSET))(this);
	}

	::System::String* MBONPEMGAMF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJOGDCNGEFB_MBONPEMGAMF_OFFSET))(this);
	}

	::System::String* FAACFFJAEIH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJOGDCNGEFB_FAACFFJAEIH_OFFSET))(this);
	}

	/*
	static ::LJOGDCNGEFB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LJOGDCNGEFB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LJOGDCNGEFB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean EADAHMMFLKE(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LJOGDCNGEFB_EADAHMMFLKE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
