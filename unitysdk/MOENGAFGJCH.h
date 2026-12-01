#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define MOENGAFGJCH_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MOENGAFGJCH_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define MOENGAFGJCH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MOENGAFGJCH_FMJOGLCAHFL_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define MOENGAFGJCH_FNGHKMIJADM_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define MOENGAFGJCH_GEECANMJBDF_OFFSET UNITYSDK_OFFSET(0x79F990)
#define MOENGAFGJCH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MOENGAFGJCH_IDKNFPBMHFE_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define MOENGAFGJCH_KIHGBKMLONC_OFFSET UNITYSDK_OFFSET(0x7A8E00)
#define MOENGAFGJCH_LLICJGEGPAB_OFFSET UNITYSDK_OFFSET(0x79C1F0)
#define MOENGAFGJCH_LMCNKCCHBFP_OFFSET UNITYSDK_OFFSET(0x79C250)
#define MOENGAFGJCH_LNENHEBDDIG_OFFSET UNITYSDK_OFFSET(0x79B640)
#define MOENGAFGJCH_NGFMABNNJNM_OFFSET UNITYSDK_OFFSET(0x796130)
#define MOENGAFGJCH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MOENGAFGJCH_TypeDefinitionIndex = 10894;

struct alignas(4) MOENGAFGJCH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOENGAFGJCH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MOENGAFGJCH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 IDKNFPBMHFE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOENGAFGJCH_IDKNFPBMHFE_OFFSET))(this);
	}

	::System::Boolean KIHGBKMLONC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MOENGAFGJCH_KIHGBKMLONC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 NGFMABNNJNM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOENGAFGJCH_NGFMABNNJNM_OFFSET))(this);
	}

	::System::Int32 LLICJGEGPAB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOENGAFGJCH_LLICJGEGPAB_OFFSET))(this);
	}

	::System::Int32 FMJOGLCAHFL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOENGAFGJCH_FMJOGLCAHFL_OFFSET))(this);
	}

	::System::Int32 FNGHKMIJADM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOENGAFGJCH_FNGHKMIJADM_OFFSET))(this);
	}

	/*
	::MOENGAFGJCH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MOENGAFGJCH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MOENGAFGJCH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOENGAFGJCH_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Int32 LNENHEBDDIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOENGAFGJCH_LNENHEBDDIG_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOENGAFGJCH_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 LMCNKCCHBFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOENGAFGJCH_LMCNKCCHBFP_OFFSET))(this);
	}

	::System::Int32 GEECANMJBDF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOENGAFGJCH_GEECANMJBDF_OFFSET))(this);
	}
};
