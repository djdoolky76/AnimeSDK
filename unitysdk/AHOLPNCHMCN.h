#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AHOLPNCHMCN_AHOFIIFJOIG_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define AHOLPNCHMCN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17953720)
#define AHOLPNCHMCN_BOEIJLMGGOA_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AHOLPNCHMCN_DICNGLHNBOH_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define AHOLPNCHMCN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AHOLPNCHMCN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AHOLPNCHMCN_GOACMMEFJEM_OFFSET UNITYSDK_OFFSET(0x79C060)
#define AHOLPNCHMCN_HEBOOCLAHPA_OFFSET UNITYSDK_OFFSET(0x79F390)
#define AHOLPNCHMCN_JADDBENCAGE_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define AHOLPNCHMCN_LKPKJCJHEIL_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define AHOLPNCHMCN_MAOAPGDLLLC_OFFSET UNITYSDK_OFFSET(0x79B490)
#define AHOLPNCHMCN_MFNEBMOAPPD_OFFSET UNITYSDK_OFFSET(0x79B640)
#define AHOLPNCHMCN_MOBOGKPDMMA_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define AHOLPNCHMCN_NIIANNCNNDP_OFFSET UNITYSDK_OFFSET(0x79C0C0)
#define AHOLPNCHMCN_ODHCDCLPBPL_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define AHOLPNCHMCN_PMIACKINKGI_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define AHOLPNCHMCN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AHOLPNCHMCN_TypeDefinitionIndex = 16024;

struct alignas(4) AHOLPNCHMCN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHOLPNCHMCN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHOLPNCHMCN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 PMIACKINKGI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHOLPNCHMCN_PMIACKINKGI_OFFSET))(this);
	}

	::System::Int32 BOEIJLMGGOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHOLPNCHMCN_BOEIJLMGGOA_OFFSET))(this);
	}

	::System::Int32 JADDBENCAGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHOLPNCHMCN_JADDBENCAGE_OFFSET))(this);
	}

	/*
	static ::AHOLPNCHMCN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AHOLPNCHMCN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AHOLPNCHMCN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 MAOAPGDLLLC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHOLPNCHMCN_MAOAPGDLLLC_OFFSET))(this);
	}

	::System::String* HEBOOCLAHPA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHOLPNCHMCN_HEBOOCLAHPA_OFFSET))(this);
	}

	::System::Int32 MFNEBMOAPPD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHOLPNCHMCN_MFNEBMOAPPD_OFFSET))(this);
	}

	::System::Int32 ODHCDCLPBPL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHOLPNCHMCN_ODHCDCLPBPL_OFFSET))(this);
	}

	::System::String* AHOFIIFJOIG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHOLPNCHMCN_AHOFIIFJOIG_OFFSET))(this);
	}

	::System::Int32 GOACMMEFJEM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHOLPNCHMCN_GOACMMEFJEM_OFFSET))(this);
	}

	::System::Boolean NIIANNCNNDP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + AHOLPNCHMCN_NIIANNCNNDP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 LKPKJCJHEIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHOLPNCHMCN_LKPKJCJHEIL_OFFSET))(this);
	}

	/*
	::AHOLPNCHMCN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AHOLPNCHMCN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHOLPNCHMCN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 DICNGLHNBOH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHOLPNCHMCN_DICNGLHNBOH_OFFSET))(this);
	}

	::System::Int32 MOBOGKPDMMA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHOLPNCHMCN_MOBOGKPDMMA_OFFSET))(this);
	}
};
