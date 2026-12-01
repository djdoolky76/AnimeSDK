#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PPECIAAHFJG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FBBDHEAIFPA_AJPPOCFDEPM_OFFSET UNITYSDK_OFFSET(0x79B430)
#define FBBDHEAIFPA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16927F10)
#define FBBDHEAIFPA_BAFBMONPHIO_OFFSET UNITYSDK_OFFSET(0x809020)
#define FBBDHEAIFPA_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define FBBDHEAIFPA_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FBBDHEAIFPA_DEMIFIACCBF_OFFSET UNITYSDK_OFFSET(0x79B270)
#define FBBDHEAIFPA_DFABEMMNCKB_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define FBBDHEAIFPA_DLFEIIAFCHL_OFFSET UNITYSDK_OFFSET(0x7A81E0)
#define FBBDHEAIFPA_EFAHCMDJNFB_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define FBBDHEAIFPA_ENOOIABELBD_OFFSET UNITYSDK_OFFSET(0x79F390)
#define FBBDHEAIFPA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FBBDHEAIFPA_FKMLJLPPGIA_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define FBBDHEAIFPA_FPNADFMNLJC_OFFSET UNITYSDK_OFFSET(0x7A21C0)
#define FBBDHEAIFPA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FBBDHEAIFPA_JJMALLMIOKE_OFFSET UNITYSDK_OFFSET(0x79F990)
#define FBBDHEAIFPA_PFCDNCEMDLP_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define FBBDHEAIFPA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FBBDHEAIFPA_TypeDefinitionIndex = 9774;

struct alignas(4) FBBDHEAIFPA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBBDHEAIFPA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBBDHEAIFPA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 JJMALLMIOKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBBDHEAIFPA_JJMALLMIOKE_OFFSET))(this);
	}

	::System::Int32 EFAHCMDJNFB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBBDHEAIFPA_EFAHCMDJNFB_OFFSET))(this);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBBDHEAIFPA_BFNCIKBAHGH_OFFSET))(this);
	}

	/*
	static ::FBBDHEAIFPA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FBBDHEAIFPA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FBBDHEAIFPA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean DEMIFIACCBF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FBBDHEAIFPA_DEMIFIACCBF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean DLFEIIAFCHL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FBBDHEAIFPA_DLFEIIAFCHL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 FPNADFMNLJC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBBDHEAIFPA_FPNADFMNLJC_OFFSET))(this);
	}

	::System::Int32 AJPPOCFDEPM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBBDHEAIFPA_AJPPOCFDEPM_OFFSET))(this);
	}

	::System::String* DFABEMMNCKB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBBDHEAIFPA_DFABEMMNCKB_OFFSET))(this);
	}

	::System::Int32 FKMLJLPPGIA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBBDHEAIFPA_FKMLJLPPGIA_OFFSET))(this);
	}

	/*
	::FBBDHEAIFPA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FBBDHEAIFPA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBBDHEAIFPA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean BAFBMONPHIO(::System::Int32 NGPKCPFNILA, ::PPECIAAHFJG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PPECIAAHFJG&))((::PBYTE)hIl2Cpp + FBBDHEAIFPA_BAFBMONPHIO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* ENOOIABELBD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBBDHEAIFPA_ENOOIABELBD_OFFSET))(this);
	}

	::System::String* PFCDNCEMDLP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBBDHEAIFPA_PFCDNCEMDLP_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBBDHEAIFPA_BHPEICEOEGE_OFFSET))(this);
	}
};
