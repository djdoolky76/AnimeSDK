#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define DDFLOPIBPII_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1459D550)
#define DDFLOPIBPII_BHBBAMHABJJ_OFFSET UNITYSDK_OFFSET(0x7A2160)
#define DDFLOPIBPII_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DDFLOPIBPII_CJEKHBIIEME_OFFSET UNITYSDK_OFFSET(0x7AB0B0)
#define DDFLOPIBPII_FEJLMFLJFKO_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DDFLOPIBPII_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DDFLOPIBPII_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DDFLOPIBPII_GHKLLINBKKJ_OFFSET UNITYSDK_OFFSET(0x7AAFB0)
#define DDFLOPIBPII_GMLBBMPKFKO_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define DDFLOPIBPII_IBOLEFPOENP_OFFSET UNITYSDK_OFFSET(0x7AB030)
#define DDFLOPIBPII_NPDBPFDNENM_OFFSET UNITYSDK_OFFSET(0x7AB100)
#define DDFLOPIBPII_OGIODAIHHAG_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define DDFLOPIBPII_PLABKMMFNJB_OFFSET UNITYSDK_OFFSET(0x7AB150)
#define DDFLOPIBPII___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DDFLOPIBPII_TypeDefinitionIndex = 13023;

struct alignas(4) DDFLOPIBPII
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDFLOPIBPII_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDFLOPIBPII___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean GHKLLINBKKJ(::System::Int32 NGPKCPFNILA, ::System::Single& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Single&))((::PBYTE)hIl2Cpp + DDFLOPIBPII_GHKLLINBKKJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IBOLEFPOENP(::System::Int32 NGPKCPFNILA, ::System::Single& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Single&))((::PBYTE)hIl2Cpp + DDFLOPIBPII_IBOLEFPOENP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHBBAMHABJJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDFLOPIBPII_BHBBAMHABJJ_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDFLOPIBPII_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 OGIODAIHHAG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDFLOPIBPII_OGIODAIHHAG_OFFSET))(this);
	}

	::System::Single CJEKHBIIEME()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DDFLOPIBPII_CJEKHBIIEME_OFFSET))(this);
	}

	::System::Single NPDBPFDNENM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DDFLOPIBPII_NPDBPFDNENM_OFFSET))(this);
	}

	/*
	static ::DDFLOPIBPII AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DDFLOPIBPII(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DDFLOPIBPII_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 FEJLMFLJFKO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDFLOPIBPII_FEJLMFLJFKO_OFFSET))(this);
	}

	::System::Boolean PLABKMMFNJB(::System::Int32 NGPKCPFNILA, ::System::Single& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Single&))((::PBYTE)hIl2Cpp + DDFLOPIBPII_PLABKMMFNJB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::DDFLOPIBPII FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DDFLOPIBPII(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDFLOPIBPII_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GMLBBMPKFKO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDFLOPIBPII_GMLBBMPKFKO_OFFSET))(this);
	}
};
