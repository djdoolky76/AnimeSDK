#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DJFGGAFPPAA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x168A7900)
#define DJFGGAFPPAA_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DJFGGAFPPAA_CHGMMAEFKGH_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define DJFGGAFPPAA_EONNDFDADEL_OFFSET UNITYSDK_OFFSET(0x79C140)
#define DJFGGAFPPAA_FEPHKKOOPMM_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define DJFGGAFPPAA_FHIJIBJFKAG_OFFSET UNITYSDK_OFFSET(0x79A3B0)
#define DJFGGAFPPAA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DJFGGAFPPAA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DJFGGAFPPAA_GKJMNDFGCCE_OFFSET UNITYSDK_OFFSET(0x7A8C50)
#define DJFGGAFPPAA_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DJFGGAFPPAA_HNCFDIPFAKC_OFFSET UNITYSDK_OFFSET(0x79F730)
#define DJFGGAFPPAA_JHDFCFCGLBN_OFFSET UNITYSDK_OFFSET(0x796130)
#define DJFGGAFPPAA_KAFFOONDEBA_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define DJFGGAFPPAA_LIKLONCDMCL_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define DJFGGAFPPAA_LKHKCMANPHA_OFFSET UNITYSDK_OFFSET(0x79B640)
#define DJFGGAFPPAA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DJFGGAFPPAA_TypeDefinitionIndex = 9352;

struct alignas(4) DJFGGAFPPAA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJFGGAFPPAA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJFGGAFPPAA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 JHDFCFCGLBN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJFGGAFPPAA_JHDFCFCGLBN_OFFSET))(this);
	}

	::System::Int32 LKHKCMANPHA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJFGGAFPPAA_LKHKCMANPHA_OFFSET))(this);
	}

	::System::Boolean FHIJIBJFKAG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DJFGGAFPPAA_FHIJIBJFKAG_OFFSET))(this);
	}

	/*
	static ::DJFGGAFPPAA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DJFGGAFPPAA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DJFGGAFPPAA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJFGGAFPPAA_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJFGGAFPPAA_BFNCIKBAHGH_OFFSET))(this);
	}

	::System::String* CHGMMAEFKGH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJFGGAFPPAA_CHGMMAEFKGH_OFFSET))(this);
	}

	/*
	::DJFGGAFPPAA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DJFGGAFPPAA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJFGGAFPPAA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GKJMNDFGCCE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJFGGAFPPAA_GKJMNDFGCCE_OFFSET))(this);
	}

	::System::Int32 FEPHKKOOPMM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJFGGAFPPAA_FEPHKKOOPMM_OFFSET))(this);
	}

	::System::Int32 LIKLONCDMCL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJFGGAFPPAA_LIKLONCDMCL_OFFSET))(this);
	}

	::System::Int32 EONNDFDADEL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJFGGAFPPAA_EONNDFDADEL_OFFSET))(this);
	}

	::System::Int32 HNCFDIPFAKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJFGGAFPPAA_HNCFDIPFAKC_OFFSET))(this);
	}

	::System::Int32 KAFFOONDEBA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJFGGAFPPAA_KAFFOONDEBA_OFFSET))(this);
	}
};
