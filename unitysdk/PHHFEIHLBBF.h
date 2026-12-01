#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PHHFEIHLBBF_ADDHDIKMNJA_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PHHFEIHLBBF_AECBDNDAOJG_OFFSET UNITYSDK_OFFSET(0x79F390)
#define PHHFEIHLBBF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D91D050)
#define PHHFEIHLBBF_CBMPLCNJMHA_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define PHHFEIHLBBF_DLPGFEAECCG_OFFSET UNITYSDK_OFFSET(0x79F730)
#define PHHFEIHLBBF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PHHFEIHLBBF_FOAMJGOEEFP_OFFSET UNITYSDK_OFFSET(0x79B490)
#define PHHFEIHLBBF_GAOJMPEOIJN_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define PHHFEIHLBBF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PHHFEIHLBBF_IOFMMPFPMOB_OFFSET UNITYSDK_OFFSET(0x7A96D0)
#define PHHFEIHLBBF_JPCFBPMIKLC_OFFSET UNITYSDK_OFFSET(0x7A2160)
#define PHHFEIHLBBF_KFFIMKFEILB_OFFSET UNITYSDK_OFFSET(0x79F990)
#define PHHFEIHLBBF_MJLKGFNPLID_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define PHHFEIHLBBF_OGLLJNBDLBH_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define PHHFEIHLBBF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PHHFEIHLBBF_TypeDefinitionIndex = 10879;

struct alignas(4) PHHFEIHLBBF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHHFEIHLBBF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PHHFEIHLBBF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GAOJMPEOIJN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHHFEIHLBBF_GAOJMPEOIJN_OFFSET))(this);
	}

	::System::String* CBMPLCNJMHA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHHFEIHLBBF_CBMPLCNJMHA_OFFSET))(this);
	}

	::System::Int32 FOAMJGOEEFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHHFEIHLBBF_FOAMJGOEEFP_OFFSET))(this);
	}

	::System::Int32 DLPGFEAECCG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHHFEIHLBBF_DLPGFEAECCG_OFFSET))(this);
	}

	::System::String* AECBDNDAOJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHHFEIHLBBF_AECBDNDAOJG_OFFSET))(this);
	}

	::System::String* MJLKGFNPLID()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHHFEIHLBBF_MJLKGFNPLID_OFFSET))(this);
	}

	::System::String* OGLLJNBDLBH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHHFEIHLBBF_OGLLJNBDLBH_OFFSET))(this);
	}

	/*
	::PHHFEIHLBBF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PHHFEIHLBBF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PHHFEIHLBBF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ADDHDIKMNJA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHHFEIHLBBF_ADDHDIKMNJA_OFFSET))(this);
	}

	::System::Int32 JPCFBPMIKLC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHHFEIHLBBF_JPCFBPMIKLC_OFFSET))(this);
	}

	/*
	static ::PHHFEIHLBBF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PHHFEIHLBBF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PHHFEIHLBBF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 KFFIMKFEILB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHHFEIHLBBF_KFFIMKFEILB_OFFSET))(this);
	}

	::System::Boolean IOFMMPFPMOB(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PHHFEIHLBBF_IOFMMPFPMOB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
