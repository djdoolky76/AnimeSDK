#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MBEJEDDNLOH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KONBMFIADBK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18C31CE0)
#define KONBMFIADBK_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x79C250)
#define KONBMFIADBK_BGGCODGMODJ_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define KONBMFIADBK_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KONBMFIADBK_BPIILNJIEJI_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define KONBMFIADBK_CLGMNJHPOFP_OFFSET UNITYSDK_OFFSET(0x809330)
#define KONBMFIADBK_CNNINPEHCDC_OFFSET UNITYSDK_OFFSET(0x79B560)
#define KONBMFIADBK_DMKAEOCGFEK_OFFSET UNITYSDK_OFFSET(0x79B490)
#define KONBMFIADBK_EGMGIHBJGNN_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define KONBMFIADBK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KONBMFIADBK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KONBMFIADBK_HIJJJFGDPHN_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define KONBMFIADBK_KGADIPLCAEM_OFFSET UNITYSDK_OFFSET(0x79F390)
#define KONBMFIADBK_NMKHLHPBMHM_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define KONBMFIADBK_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define KONBMFIADBK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KONBMFIADBK_TypeDefinitionIndex = 18016;

struct alignas(4) KONBMFIADBK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KONBMFIADBK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KONBMFIADBK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* KGADIPLCAEM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KONBMFIADBK_KGADIPLCAEM_OFFSET))(this);
	}

	/*
	::KONBMFIADBK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KONBMFIADBK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KONBMFIADBK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean CLGMNJHPOFP(::System::Int32 NGPKCPFNILA, ::MBEJEDDNLOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBEJEDDNLOH&))((::PBYTE)hIl2Cpp + KONBMFIADBK_CLGMNJHPOFP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* BGGCODGMODJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KONBMFIADBK_BGGCODGMODJ_OFFSET))(this);
	}

	::System::Int32 DMKAEOCGFEK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KONBMFIADBK_DMKAEOCGFEK_OFFSET))(this);
	}

	::System::Int32 CNNINPEHCDC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KONBMFIADBK_CNNINPEHCDC_OFFSET))(this);
	}

	/*
	static ::KONBMFIADBK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KONBMFIADBK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KONBMFIADBK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KONBMFIADBK_BFNCIKBAHGH_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KONBMFIADBK_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean NMKHLHPBMHM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KONBMFIADBK_NMKHLHPBMHM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 HIJJJFGDPHN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KONBMFIADBK_HIJJJFGDPHN_OFFSET))(this);
	}

	::System::String* BPIILNJIEJI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KONBMFIADBK_BPIILNJIEJI_OFFSET))(this);
	}

	::System::String* EGMGIHBJGNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KONBMFIADBK_EGMGIHBJGNN_OFFSET))(this);
	}

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KONBMFIADBK_OOKEEBOKIJF_OFFSET))(this);
	}
};
