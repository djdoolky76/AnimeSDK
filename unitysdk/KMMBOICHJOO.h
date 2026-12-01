#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KMMBOICHJOO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x158CCC70)
#define KMMBOICHJOO_BBMDMNPJFLH_OFFSET UNITYSDK_OFFSET(0x79C140)
#define KMMBOICHJOO_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KMMBOICHJOO_CHIMLLKANML_OFFSET UNITYSDK_OFFSET(0x7AA350)
#define KMMBOICHJOO_CPHOJFBGHMC_OFFSET UNITYSDK_OFFSET(0x7AA430)
#define KMMBOICHJOO_EFEGFMIBNAD_OFFSET UNITYSDK_OFFSET(0x7B8880)
#define KMMBOICHJOO_EKJBKNHJNBH_OFFSET UNITYSDK_OFFSET(0x791C60)
#define KMMBOICHJOO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KMMBOICHJOO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KMMBOICHJOO_GPOGCDLJBCO_OFFSET UNITYSDK_OFFSET(0x7A0280)
#define KMMBOICHJOO_KPEABNAPDLN_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define KMMBOICHJOO_LIAOHJEECIK_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define KMMBOICHJOO_MFBLLPEFGDH_OFFSET UNITYSDK_OFFSET(0x7AA590)
#define KMMBOICHJOO_NKMHNPILPPA_OFFSET UNITYSDK_OFFSET(0x7AA2F0)
#define KMMBOICHJOO_OBAAALFPOEO_OFFSET UNITYSDK_OFFSET(0x7A01B0)
#define KMMBOICHJOO_OMJMANJFDFD_OFFSET UNITYSDK_OFFSET(0x79E4B0)
#define KMMBOICHJOO_PCICBAMAPKF_OFFSET UNITYSDK_OFFSET(0x7B8900)
#define KMMBOICHJOO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KMMBOICHJOO_TypeDefinitionIndex = 13764;

struct alignas(4) KMMBOICHJOO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMBOICHJOO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KMMBOICHJOO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 NKMHNPILPPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMBOICHJOO_NKMHNPILPPA_OFFSET))(this);
	}

	::System::Int32 OBAAALFPOEO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMBOICHJOO_OBAAALFPOEO_OFFSET))(this);
	}

	::System::Boolean EFEGFMIBNAD(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KMMBOICHJOO_EFEGFMIBNAD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* KPEABNAPDLN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMBOICHJOO_KPEABNAPDLN_OFFSET))(this);
	}

	::System::Int32 PCICBAMAPKF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMBOICHJOO_PCICBAMAPKF_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMBOICHJOO_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 MFBLLPEFGDH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMBOICHJOO_MFBLLPEFGDH_OFFSET))(this);
	}

	/*
	static ::KMMBOICHJOO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KMMBOICHJOO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KMMBOICHJOO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::KMMBOICHJOO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KMMBOICHJOO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KMMBOICHJOO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean CHIMLLKANML(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KMMBOICHJOO_CHIMLLKANML_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean CPHOJFBGHMC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KMMBOICHJOO_CPHOJFBGHMC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* GPOGCDLJBCO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMBOICHJOO_GPOGCDLJBCO_OFFSET))(this);
	}

	::System::Int32 BBMDMNPJFLH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMBOICHJOO_BBMDMNPJFLH_OFFSET))(this);
	}

	::System::String* EKJBKNHJNBH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMBOICHJOO_EKJBKNHJNBH_OFFSET))(this);
	}

	::System::String* OMJMANJFDFD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMBOICHJOO_OMJMANJFDFD_OFFSET))(this);
	}

	::System::String* LIAOHJEECIK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMBOICHJOO_LIAOHJEECIK_OFFSET))(this);
	}
};
