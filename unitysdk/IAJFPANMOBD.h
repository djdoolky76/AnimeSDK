#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IAJFPANMOBD_ABDMLHPNFFD_OFFSET UNITYSDK_OFFSET(0x79B430)
#define IAJFPANMOBD_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IAJFPANMOBD_CKIBKAKPGHF_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define IAJFPANMOBD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IAJFPANMOBD_GCEFJAHBMLI_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define IAJFPANMOBD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IAJFPANMOBD_HGAEKIIFMCL_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define IAJFPANMOBD_HIFBPEEFHII_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define IAJFPANMOBD_LAHHCAMPHFK_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define IAJFPANMOBD_MKCGABKJKGN_OFFSET UNITYSDK_OFFSET(0x79B270)
#define IAJFPANMOBD_MMOEKAAGILF_OFFSET UNITYSDK_OFFSET(0x79F910)
#define IAJFPANMOBD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IAJFPANMOBD_TypeDefinitionIndex = 10009;

struct alignas(4) IAJFPANMOBD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IAJFPANMOBD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IAJFPANMOBD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* HIFBPEEFHII()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IAJFPANMOBD_HIFBPEEFHII_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IAJFPANMOBD_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::IAJFPANMOBD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IAJFPANMOBD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IAJFPANMOBD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* HGAEKIIFMCL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IAJFPANMOBD_HGAEKIIFMCL_OFFSET))(this);
	}

	::System::String* MMOEKAAGILF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IAJFPANMOBD_MMOEKAAGILF_OFFSET))(this);
	}

	::System::Int32 GCEFJAHBMLI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IAJFPANMOBD_GCEFJAHBMLI_OFFSET))(this);
	}

	::System::Int32 CKIBKAKPGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IAJFPANMOBD_CKIBKAKPGHF_OFFSET))(this);
	}

	::System::String* LAHHCAMPHFK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IAJFPANMOBD_LAHHCAMPHFK_OFFSET))(this);
	}

	::System::Boolean MKCGABKJKGN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + IAJFPANMOBD_MKCGABKJKGN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ABDMLHPNFFD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IAJFPANMOBD_ABDMLHPNFFD_OFFSET))(this);
	}
};
