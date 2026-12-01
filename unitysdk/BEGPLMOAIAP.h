#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BEGPLMOAIAP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1533ED90)
#define BEGPLMOAIAP_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define BEGPLMOAIAP_BPMNCDACCLO_OFFSET UNITYSDK_OFFSET(0x79C190)
#define BEGPLMOAIAP_CMKEPFBCPLL_OFFSET UNITYSDK_OFFSET(0x7A9AA0)
#define BEGPLMOAIAP_DFAOGALHPEH_OFFSET UNITYSDK_OFFSET(0x79E330)
#define BEGPLMOAIAP_EMNMHJAHBMA_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define BEGPLMOAIAP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BEGPLMOAIAP_GDILNBEDCFM_OFFSET UNITYSDK_OFFSET(0x79F550)
#define BEGPLMOAIAP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BEGPLMOAIAP_HMNKKCGKKIP_OFFSET UNITYSDK_OFFSET(0x79F910)
#define BEGPLMOAIAP_HOBLKGCCLPF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BEGPLMOAIAP_JPDHABBPGCM_OFFSET UNITYSDK_OFFSET(0x7A0D00)
#define BEGPLMOAIAP_MMOEKAAGILF_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define BEGPLMOAIAP_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79B640)
#define BEGPLMOAIAP_PCMIEPOOCHF_OFFSET UNITYSDK_OFFSET(0x79C250)
#define BEGPLMOAIAP_PMCOBHOLNNK_OFFSET UNITYSDK_OFFSET(0x79F270)
#define BEGPLMOAIAP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BEGPLMOAIAP_TypeDefinitionIndex = 10715;

struct alignas(4) BEGPLMOAIAP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEGPLMOAIAP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BEGPLMOAIAP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BPMNCDACCLO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BEGPLMOAIAP_BPMNCDACCLO_OFFSET))(this);
	}

	::System::String* JPDHABBPGCM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEGPLMOAIAP_JPDHABBPGCM_OFFSET))(this);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BEGPLMOAIAP_BFNCIKBAHGH_OFFSET))(this);
	}

	::System::Int32 PMCOBHOLNNK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BEGPLMOAIAP_PMCOBHOLNNK_OFFSET))(this);
	}

	::System::String* EMNMHJAHBMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEGPLMOAIAP_EMNMHJAHBMA_OFFSET))(this);
	}

	::System::Boolean GDILNBEDCFM(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + BEGPLMOAIAP_GDILNBEDCFM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 HOBLKGCCLPF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BEGPLMOAIAP_HOBLKGCCLPF_OFFSET))(this);
	}

	/*
	static ::BEGPLMOAIAP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BEGPLMOAIAP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BEGPLMOAIAP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 PCMIEPOOCHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BEGPLMOAIAP_PCMIEPOOCHF_OFFSET))(this);
	}

	::System::String* HMNKKCGKKIP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEGPLMOAIAP_HMNKKCGKKIP_OFFSET))(this);
	}

	::System::String* MMOEKAAGILF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEGPLMOAIAP_MMOEKAAGILF_OFFSET))(this);
	}

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BEGPLMOAIAP_OOKEEBOKIJF_OFFSET))(this);
	}

	::System::String* DFAOGALHPEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEGPLMOAIAP_DFAOGALHPEH_OFFSET))(this);
	}

	/*
	::BEGPLMOAIAP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BEGPLMOAIAP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BEGPLMOAIAP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean CMKEPFBCPLL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + BEGPLMOAIAP_CMKEPFBCPLL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
