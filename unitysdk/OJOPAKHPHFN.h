#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OJOPAKHPHFN_ACCKILPMFPG_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define OJOPAKHPHFN_ACHFGPIBGKF_OFFSET UNITYSDK_OFFSET(0x7A7BF0)
#define OJOPAKHPHFN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E7BBC30)
#define OJOPAKHPHFN_CPHOJFBGHMC_OFFSET UNITYSDK_OFFSET(0x79B4E0)
#define OJOPAKHPHFN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OJOPAKHPHFN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OJOPAKHPHFN_HEBOOCLAHPA_OFFSET UNITYSDK_OFFSET(0x79F910)
#define OJOPAKHPHFN_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OJOPAKHPHFN_KDLPAPBLCDO_OFFSET UNITYSDK_OFFSET(0x79B640)
#define OJOPAKHPHFN_LLHJPHEGLOL_OFFSET UNITYSDK_OFFSET(0x7E27B0)
#define OJOPAKHPHFN_NEJBIFPNGHM_OFFSET UNITYSDK_OFFSET(0x79C250)
#define OJOPAKHPHFN_NKMHNPILPPA_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define OJOPAKHPHFN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OJOPAKHPHFN_TypeDefinitionIndex = 11049;

struct alignas(4) OJOPAKHPHFN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOPAKHPHFN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OJOPAKHPHFN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean LLHJPHEGLOL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOPAKHPHFN_LLHJPHEGLOL_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOPAKHPHFN_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::String* HEBOOCLAHPA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOPAKHPHFN_HEBOOCLAHPA_OFFSET))(this);
	}

	::System::Int32 KDLPAPBLCDO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOPAKHPHFN_KDLPAPBLCDO_OFFSET))(this);
	}

	::System::Boolean ACHFGPIBGKF(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + OJOPAKHPHFN_ACHFGPIBGKF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean CPHOJFBGHMC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OJOPAKHPHFN_CPHOJFBGHMC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::OJOPAKHPHFN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OJOPAKHPHFN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OJOPAKHPHFN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::OJOPAKHPHFN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OJOPAKHPHFN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OJOPAKHPHFN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ACCKILPMFPG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOPAKHPHFN_ACCKILPMFPG_OFFSET))(this);
	}

	::System::Int32 NKMHNPILPPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOPAKHPHFN_NKMHNPILPPA_OFFSET))(this);
	}

	::System::Int32 NEJBIFPNGHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOPAKHPHFN_NEJBIFPNGHM_OFFSET))(this);
	}
};
