#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LLMBGNCKMGC_AHLPFHCOHEC_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define LLMBGNCKMGC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1826A2A0)
#define LLMBGNCKMGC_BFDICGGBMLG_OFFSET UNITYSDK_OFFSET(0x79C250)
#define LLMBGNCKMGC_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LLMBGNCKMGC_BNKFBAGLDKM_OFFSET UNITYSDK_OFFSET(0x79BE10)
#define LLMBGNCKMGC_ECGBDOAIEBH_OFFSET UNITYSDK_OFFSET(0x7A8E00)
#define LLMBGNCKMGC_FFCDONGDPFN_OFFSET UNITYSDK_OFFSET(0x7A71E0)
#define LLMBGNCKMGC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LLMBGNCKMGC_GAEDNJFJAKM_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define LLMBGNCKMGC_GEMNOBLOKDI_OFFSET UNITYSDK_OFFSET(0x7A2220)
#define LLMBGNCKMGC_GEPDJMJJIEB_OFFSET UNITYSDK_OFFSET(0x79C1F0)
#define LLMBGNCKMGC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LLMBGNCKMGC_HOBKKLIAIEG_OFFSET UNITYSDK_OFFSET(0x79BD30)
#define LLMBGNCKMGC_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define LLMBGNCKMGC_LCEIBHPDOPH_OFFSET UNITYSDK_OFFSET(0x7A7560)
#define LLMBGNCKMGC_LEGMPJIODGB_OFFSET UNITYSDK_OFFSET(0x79F410)
#define LLMBGNCKMGC_LFLECNLOCFN_OFFSET UNITYSDK_OFFSET(0x7E27B0)
#define LLMBGNCKMGC_LIPGGOBEKLA_OFFSET UNITYSDK_OFFSET(0x796130)
#define LLMBGNCKMGC_MKAFDCLPJFF_OFFSET UNITYSDK_OFFSET(0x8117A0)
#define LLMBGNCKMGC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LLMBGNCKMGC_TypeDefinitionIndex = 18052;

struct alignas(4) LLMBGNCKMGC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLMBGNCKMGC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LLMBGNCKMGC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLMBGNCKMGC_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Int32 GEPDJMJJIEB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLMBGNCKMGC_GEPDJMJJIEB_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLMBGNCKMGC_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean LCEIBHPDOPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LLMBGNCKMGC_LCEIBHPDOPH_OFFSET))(this);
	}

	::System::Int32 HOBKKLIAIEG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLMBGNCKMGC_HOBKKLIAIEG_OFFSET))(this);
	}

	/*
	::LLMBGNCKMGC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LLMBGNCKMGC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LLMBGNCKMGC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* LEGMPJIODGB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLMBGNCKMGC_LEGMPJIODGB_OFFSET))(this);
	}

	/*
	static ::LLMBGNCKMGC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LLMBGNCKMGC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LLMBGNCKMGC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean FFCDONGDPFN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LLMBGNCKMGC_FFCDONGDPFN_OFFSET))(this);
	}

	::System::Int32 GAEDNJFJAKM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLMBGNCKMGC_GAEDNJFJAKM_OFFSET))(this);
	}

	::System::Boolean GEMNOBLOKDI(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + LLMBGNCKMGC_GEMNOBLOKDI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean MKAFDCLPJFF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LLMBGNCKMGC_MKAFDCLPJFF_OFFSET))(this);
	}

	::System::Boolean BNKFBAGLDKM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LLMBGNCKMGC_BNKFBAGLDKM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean LFLECNLOCFN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LLMBGNCKMGC_LFLECNLOCFN_OFFSET))(this);
	}

	::System::Int32 BFDICGGBMLG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLMBGNCKMGC_BFDICGGBMLG_OFFSET))(this);
	}

	::System::Boolean ECGBDOAIEBH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LLMBGNCKMGC_ECGBDOAIEBH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 AHLPFHCOHEC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLMBGNCKMGC_AHLPFHCOHEC_OFFSET))(this);
	}

	::System::Int32 LIPGGOBEKLA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLMBGNCKMGC_LIPGGOBEKLA_OFFSET))(this);
	}
};
