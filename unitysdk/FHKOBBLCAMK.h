#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define FHKOBBLCAMK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x14536790)
#define FHKOBBLCAMK_DJEGHMACEEC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FHKOBBLCAMK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FHKOBBLCAMK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FHKOBBLCAMK_HOMCFMFBFDN_OFFSET UNITYSDK_OFFSET(0x79B350)
#define FHKOBBLCAMK_IAJDOCHIFBP_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define FHKOBBLCAMK_JBFFBPNIKEN_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define FHKOBBLCAMK_LOJKPPGEOKG_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define FHKOBBLCAMK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FHKOBBLCAMK_TypeDefinitionIndex = 12106;

struct alignas(4) FHKOBBLCAMK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHKOBBLCAMK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FHKOBBLCAMK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 DJEGHMACEEC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FHKOBBLCAMK_DJEGHMACEEC_OFFSET))(this);
	}

	::System::Int32 LOJKPPGEOKG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FHKOBBLCAMK_LOJKPPGEOKG_OFFSET))(this);
	}

	/*
	::FHKOBBLCAMK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FHKOBBLCAMK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FHKOBBLCAMK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FHKOBBLCAMK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FHKOBBLCAMK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FHKOBBLCAMK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 JBFFBPNIKEN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FHKOBBLCAMK_JBFFBPNIKEN_OFFSET))(this);
	}

	::System::Int32 IAJDOCHIFBP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FHKOBBLCAMK_IAJDOCHIFBP_OFFSET))(this);
	}

	::System::Boolean HOMCFMFBFDN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FHKOBBLCAMK_HOMCFMFBFDN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
