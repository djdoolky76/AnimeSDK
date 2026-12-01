#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MPDKBEEOKCL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x177346D0)
#define MPDKBEEOKCL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MPDKBEEOKCL_DMIKDEKHGFO_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define MPDKBEEOKCL_EGIKKBCAMPO_OFFSET UNITYSDK_OFFSET(0x7A7560)
#define MPDKBEEOKCL_EKCFFEGLPNP_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define MPDKBEEOKCL_EKFNAMNFHNI_OFFSET UNITYSDK_OFFSET(0x79F990)
#define MPDKBEEOKCL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MPDKBEEOKCL_GEIAAJGJFBD_OFFSET UNITYSDK_OFFSET(0x79B640)
#define MPDKBEEOKCL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MPDKBEEOKCL_IDDJMPHONNK_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define MPDKBEEOKCL_JIIDBCJDMOG_OFFSET UNITYSDK_OFFSET(0x79F730)
#define MPDKBEEOKCL_JKMDABOKIGO_OFFSET UNITYSDK_OFFSET(0x79C250)
#define MPDKBEEOKCL_KFBDANDAOAH_OFFSET UNITYSDK_OFFSET(0x7A9BD0)
#define MPDKBEEOKCL_LEKEOBDGEJH_OFFSET UNITYSDK_OFFSET(0x79F390)
#define MPDKBEEOKCL_LKHNFOFJOGO_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define MPDKBEEOKCL_LNBPGOBKBIL_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define MPDKBEEOKCL_LPCMJDDKIMA_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define MPDKBEEOKCL_OAALBHIDKIB_OFFSET UNITYSDK_OFFSET(0x7A0D00)
#define MPDKBEEOKCL_PDDPMMNFMPE_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define MPDKBEEOKCL_PLLIFBLLGHD_OFFSET UNITYSDK_OFFSET(0x79B490)
#define MPDKBEEOKCL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MPDKBEEOKCL_TypeDefinitionIndex = 17627;

struct alignas(4) MPDKBEEOKCL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDKBEEOKCL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MPDKBEEOKCL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 LKHNFOFJOGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDKBEEOKCL_LKHNFOFJOGO_OFFSET))(this);
	}

	::System::String* LNBPGOBKBIL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDKBEEOKCL_LNBPGOBKBIL_OFFSET))(this);
	}

	::System::Int32 EKFNAMNFHNI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDKBEEOKCL_EKFNAMNFHNI_OFFSET))(this);
	}

	::System::Int32 JIIDBCJDMOG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDKBEEOKCL_JIIDBCJDMOG_OFFSET))(this);
	}

	::System::Int32 JKMDABOKIGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDKBEEOKCL_JKMDABOKIGO_OFFSET))(this);
	}

	::System::String* LEKEOBDGEJH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDKBEEOKCL_LEKEOBDGEJH_OFFSET))(this);
	}

	::System::Int32 DMIKDEKHGFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDKBEEOKCL_DMIKDEKHGFO_OFFSET))(this);
	}

	::System::String* IDDJMPHONNK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDKBEEOKCL_IDDJMPHONNK_OFFSET))(this);
	}

	::System::String* OAALBHIDKIB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDKBEEOKCL_OAALBHIDKIB_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDKBEEOKCL_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::MPDKBEEOKCL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MPDKBEEOKCL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MPDKBEEOKCL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 EKCFFEGLPNP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDKBEEOKCL_EKCFFEGLPNP_OFFSET))(this);
	}

	::System::Int32 GEIAAJGJFBD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDKBEEOKCL_GEIAAJGJFBD_OFFSET))(this);
	}

	::System::Int32 LPCMJDDKIMA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDKBEEOKCL_LPCMJDDKIMA_OFFSET))(this);
	}

	::System::Boolean KFBDANDAOAH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDKBEEOKCL_KFBDANDAOAH_OFFSET))(this);
	}

	::System::Boolean EGIKKBCAMPO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDKBEEOKCL_EGIKKBCAMPO_OFFSET))(this);
	}

	::System::Int32 PDDPMMNFMPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDKBEEOKCL_PDDPMMNFMPE_OFFSET))(this);
	}

	/*
	::MPDKBEEOKCL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MPDKBEEOKCL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MPDKBEEOKCL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 PLLIFBLLGHD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDKBEEOKCL_PLLIFBLLGHD_OFFSET))(this);
	}
};
