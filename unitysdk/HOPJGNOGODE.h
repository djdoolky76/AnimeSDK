#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HOPJGNOGODE_AAEAEPNPKDI_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define HOPJGNOGODE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x169482D0)
#define HOPJGNOGODE_BHDMCACENAG_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define HOPJGNOGODE_CPAJFOOCNCI_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define HOPJGNOGODE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HOPJGNOGODE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HOPJGNOGODE_HHALIDMPLFC_OFFSET UNITYSDK_OFFSET(0x79F910)
#define HOPJGNOGODE_IGHPOANLJBF_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define HOPJGNOGODE_IPEEACOEANA_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define HOPJGNOGODE_LDMEOMLHLIP_OFFSET UNITYSDK_OFFSET(0x79BF60)
#define HOPJGNOGODE_LIHJHDDLLGK_OFFSET UNITYSDK_OFFSET(0x79B640)
#define HOPJGNOGODE_LINDGIKPINJ_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define HOPJGNOGODE_MABEODPGLPB_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HOPJGNOGODE_MGNMDGFCLNB_OFFSET UNITYSDK_OFFSET(0x79F410)
#define HOPJGNOGODE_MJLLJFOKOCN_OFFSET UNITYSDK_OFFSET(0x79C190)
#define HOPJGNOGODE_NGIHGGFGNAC_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define HOPJGNOGODE_PBAACAMEJKM_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define HOPJGNOGODE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HOPJGNOGODE_TypeDefinitionIndex = 14043;

struct alignas(4) HOPJGNOGODE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPJGNOGODE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HOPJGNOGODE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::HOPJGNOGODE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HOPJGNOGODE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HOPJGNOGODE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* IPEEACOEANA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPJGNOGODE_IPEEACOEANA_OFFSET))(this);
	}

	::System::Int32 MJLLJFOKOCN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPJGNOGODE_MJLLJFOKOCN_OFFSET))(this);
	}

	::System::String* IGHPOANLJBF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPJGNOGODE_IGHPOANLJBF_OFFSET))(this);
	}

	::System::String* AAEAEPNPKDI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPJGNOGODE_AAEAEPNPKDI_OFFSET))(this);
	}

	::System::String* BHDMCACENAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPJGNOGODE_BHDMCACENAG_OFFSET))(this);
	}

	::System::Int32 LIHJHDDLLGK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPJGNOGODE_LIHJHDDLLGK_OFFSET))(this);
	}

	::System::Boolean LDMEOMLHLIP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HOPJGNOGODE_LDMEOMLHLIP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* CPAJFOOCNCI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPJGNOGODE_CPAJFOOCNCI_OFFSET))(this);
	}

	::System::String* PBAACAMEJKM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPJGNOGODE_PBAACAMEJKM_OFFSET))(this);
	}

	::System::Int32 NGIHGGFGNAC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPJGNOGODE_NGIHGGFGNAC_OFFSET))(this);
	}

	::System::String* MGNMDGFCLNB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPJGNOGODE_MGNMDGFCLNB_OFFSET))(this);
	}

	/*
	static ::HOPJGNOGODE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HOPJGNOGODE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HOPJGNOGODE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 LINDGIKPINJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPJGNOGODE_LINDGIKPINJ_OFFSET))(this);
	}

	::System::String* HHALIDMPLFC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPJGNOGODE_HHALIDMPLFC_OFFSET))(this);
	}

	::System::Int32 MABEODPGLPB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPJGNOGODE_MABEODPGLPB_OFFSET))(this);
	}
};
