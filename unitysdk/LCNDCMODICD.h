#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LCNDCMODICD_AJFIGMLINPI_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define LCNDCMODICD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1638E3C0)
#define LCNDCMODICD_BHMDIODBHMK_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define LCNDCMODICD_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LCNDCMODICD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LCNDCMODICD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LCNDCMODICD_HCCGDOCDDBC_OFFSET UNITYSDK_OFFSET(0x79C250)
#define LCNDCMODICD_IPGDNNPFIBF_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define LCNDCMODICD_LIPKAMMMJPI_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define LCNDCMODICD_MHOGEALNGFA_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define LCNDCMODICD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LCNDCMODICD_TypeDefinitionIndex = 17534;

struct alignas(4) LCNDCMODICD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNDCMODICD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LCNDCMODICD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::LCNDCMODICD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LCNDCMODICD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LCNDCMODICD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean BHMDIODBHMK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LCNDCMODICD_BHMDIODBHMK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 MHOGEALNGFA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNDCMODICD_MHOGEALNGFA_OFFSET))(this);
	}

	::System::Int32 HCCGDOCDDBC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNDCMODICD_HCCGDOCDDBC_OFFSET))(this);
	}

	::System::Int32 LIPKAMMMJPI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNDCMODICD_LIPKAMMMJPI_OFFSET))(this);
	}

	::System::String* IPGDNNPFIBF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNDCMODICD_IPGDNNPFIBF_OFFSET))(this);
	}

	/*
	static ::LCNDCMODICD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LCNDCMODICD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LCNDCMODICD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNDCMODICD_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 AJFIGMLINPI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNDCMODICD_AJFIGMLINPI_OFFSET))(this);
	}
};
