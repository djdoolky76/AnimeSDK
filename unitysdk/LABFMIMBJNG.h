#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MBEJEDDNLOH.h"

namespace FlatBuffers { class ByteBuffer; }

#define LABFMIMBJNG_ALANFCKBJGA_OFFSET UNITYSDK_OFFSET(0x79C250)
#define LABFMIMBJNG_BEAMAKDMMFN_OFFSET UNITYSDK_OFFSET(0x79F270)
#define LABFMIMBJNG_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define LABFMIMBJNG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LABFMIMBJNG_FBGPKBIGAMA_OFFSET UNITYSDK_OFFSET(0x79B490)
#define LABFMIMBJNG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LABFMIMBJNG_FPCMFGNPOJA_OFFSET UNITYSDK_OFFSET(0x79F610)
#define LABFMIMBJNG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LABFMIMBJNG_GHJDNFPMPBC_OFFSET UNITYSDK_OFFSET(0x7A9AA0)
#define LABFMIMBJNG_HNMAEICKDFM_OFFSET UNITYSDK_OFFSET(0x79C0C0)
#define LABFMIMBJNG_IJIJFODPOHA_OFFSET UNITYSDK_OFFSET(0x79BD30)
#define LABFMIMBJNG_JMLIJPGCBDD_OFFSET UNITYSDK_OFFSET(0x8216C0)
#define LABFMIMBJNG_KEPABCCJEMJ_OFFSET UNITYSDK_OFFSET(0x79C1F0)
#define LABFMIMBJNG_LAHGOGMDLNP_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define LABFMIMBJNG_LMBNFPMJIAJ_OFFSET UNITYSDK_OFFSET(0x7AA9D0)
#define LABFMIMBJNG_NLBOHMBHPBC_OFFSET UNITYSDK_OFFSET(0x79C060)
#define LABFMIMBJNG_OOJBEFLIHJL_OFFSET UNITYSDK_OFFSET(0x79BE10)
#define LABFMIMBJNG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LABFMIMBJNG_TypeDefinitionIndex = 10392;

struct alignas(4) LABFMIMBJNG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LABFMIMBJNG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LABFMIMBJNG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 LAHGOGMDLNP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LABFMIMBJNG_LAHGOGMDLNP_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LABFMIMBJNG_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LABFMIMBJNG_BFNCIKBAHGH_OFFSET))(this);
	}

	/*
	::LABFMIMBJNG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LABFMIMBJNG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LABFMIMBJNG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 KEPABCCJEMJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LABFMIMBJNG_KEPABCCJEMJ_OFFSET))(this);
	}

	::System::Boolean JMLIJPGCBDD(::System::Int32 NGPKCPFNILA, ::MBEJEDDNLOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBEJEDDNLOH&))((::PBYTE)hIl2Cpp + LABFMIMBJNG_JMLIJPGCBDD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean LMBNFPMJIAJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LABFMIMBJNG_LMBNFPMJIAJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean GHJDNFPMPBC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LABFMIMBJNG_GHJDNFPMPBC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ALANFCKBJGA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LABFMIMBJNG_ALANFCKBJGA_OFFSET))(this);
	}

	::System::Int32 IJIJFODPOHA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LABFMIMBJNG_IJIJFODPOHA_OFFSET))(this);
	}

	::System::Boolean HNMAEICKDFM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LABFMIMBJNG_HNMAEICKDFM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 FPCMFGNPOJA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LABFMIMBJNG_FPCMFGNPOJA_OFFSET))(this);
	}

	::System::Int32 BEAMAKDMMFN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LABFMIMBJNG_BEAMAKDMMFN_OFFSET))(this);
	}

	::System::Boolean OOJBEFLIHJL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LABFMIMBJNG_OOJBEFLIHJL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 NLBOHMBHPBC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LABFMIMBJNG_NLBOHMBHPBC_OFFSET))(this);
	}

	::System::Int32 FBGPKBIGAMA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LABFMIMBJNG_FBGPKBIGAMA_OFFSET))(this);
	}
};
