#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DFOGELNCFNA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17AF0A20)
#define DFOGELNCFNA_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DFOGELNCFNA_EAPEOEIOOPN_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define DFOGELNCFNA_EMOOMCGJNIP_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define DFOGELNCFNA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DFOGELNCFNA_FOEBKEAAGJO_OFFSET UNITYSDK_OFFSET(0x79F990)
#define DFOGELNCFNA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DFOGELNCFNA_GGMHDMEFLIP_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define DFOGELNCFNA_GHEJGIFGAIF_OFFSET UNITYSDK_OFFSET(0x79F410)
#define DFOGELNCFNA_HBMELMOBCFH_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define DFOGELNCFNA_KIJOFLNEGJG_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define DFOGELNCFNA_NEJBIFPNGHM_OFFSET UNITYSDK_OFFSET(0x79B490)
#define DFOGELNCFNA_NGGBEFHDNPE_OFFSET UNITYSDK_OFFSET(0x79F910)
#define DFOGELNCFNA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DFOGELNCFNA_TypeDefinitionIndex = 10131;

struct alignas(4) DFOGELNCFNA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFOGELNCFNA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFOGELNCFNA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* HBMELMOBCFH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFOGELNCFNA_HBMELMOBCFH_OFFSET))(this);
	}

	/*
	static ::DFOGELNCFNA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DFOGELNCFNA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DFOGELNCFNA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 FOEBKEAAGJO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFOGELNCFNA_FOEBKEAAGJO_OFFSET))(this);
	}

	::System::String* KIJOFLNEGJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFOGELNCFNA_KIJOFLNEGJG_OFFSET))(this);
	}

	::System::String* GHEJGIFGAIF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFOGELNCFNA_GHEJGIFGAIF_OFFSET))(this);
	}

	/*
	::DFOGELNCFNA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DFOGELNCFNA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFOGELNCFNA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NEJBIFPNGHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFOGELNCFNA_NEJBIFPNGHM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFOGELNCFNA_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* GGMHDMEFLIP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFOGELNCFNA_GGMHDMEFLIP_OFFSET))(this);
	}

	::System::String* NGGBEFHDNPE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFOGELNCFNA_NGGBEFHDNPE_OFFSET))(this);
	}

	::System::Int32 EMOOMCGJNIP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFOGELNCFNA_EMOOMCGJNIP_OFFSET))(this);
	}

	::System::String* EAPEOEIOOPN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFOGELNCFNA_EAPEOEIOOPN_OFFSET))(this);
	}
};
