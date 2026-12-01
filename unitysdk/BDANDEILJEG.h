#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BDANDEILJEG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x193297F0)
#define BDANDEILJEG_BABPKDCFHIM_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define BDANDEILJEG_BDJOAIBDILK_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define BDANDEILJEG_BGBMCNKELFE_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define BDANDEILJEG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BDANDEILJEG_BNLNAOBMDOA_OFFSET UNITYSDK_OFFSET(0x79BF60)
#define BDANDEILJEG_EFNEFFHGOCH_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define BDANDEILJEG_FGHGDLFLNMK_OFFSET UNITYSDK_OFFSET(0x7A8C50)
#define BDANDEILJEG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BDANDEILJEG_GCELPMEDENF_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define BDANDEILJEG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BDANDEILJEG_GJBDJHMAEOA_OFFSET UNITYSDK_OFFSET(0x79C190)
#define BDANDEILJEG_IKEIIEOBJFM_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define BDANDEILJEG_JBHIACFNPHM_OFFSET UNITYSDK_OFFSET(0x79F390)
#define BDANDEILJEG_JKFBDBJPJPE_OFFSET UNITYSDK_OFFSET(0x7A8E00)
#define BDANDEILJEG_KJEKDINKDLN_OFFSET UNITYSDK_OFFSET(0x79C1F0)
#define BDANDEILJEG_MBOKMHLKLBJ_OFFSET UNITYSDK_OFFSET(0x79F410)
#define BDANDEILJEG_NDNKHCJEHLD_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define BDANDEILJEG_OGLNNMGAGPG_OFFSET UNITYSDK_OFFSET(0x79F910)
#define BDANDEILJEG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BDANDEILJEG_TypeDefinitionIndex = 13043;

struct alignas(4) BDANDEILJEG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDANDEILJEG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BDANDEILJEG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::BDANDEILJEG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BDANDEILJEG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BDANDEILJEG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDANDEILJEG_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 FGHGDLFLNMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDANDEILJEG_FGHGDLFLNMK_OFFSET))(this);
	}

	::System::String* OGLNNMGAGPG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDANDEILJEG_OGLNNMGAGPG_OFFSET))(this);
	}

	/*
	::BDANDEILJEG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BDANDEILJEG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BDANDEILJEG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 KJEKDINKDLN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDANDEILJEG_KJEKDINKDLN_OFFSET))(this);
	}

	::System::String* BABPKDCFHIM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDANDEILJEG_BABPKDCFHIM_OFFSET))(this);
	}

	::System::Int32 EFNEFFHGOCH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDANDEILJEG_EFNEFFHGOCH_OFFSET))(this);
	}

	::System::String* GCELPMEDENF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDANDEILJEG_GCELPMEDENF_OFFSET))(this);
	}

	::System::String* BDJOAIBDILK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDANDEILJEG_BDJOAIBDILK_OFFSET))(this);
	}

	::System::String* NDNKHCJEHLD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDANDEILJEG_NDNKHCJEHLD_OFFSET))(this);
	}

	::System::String* MBOKMHLKLBJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDANDEILJEG_MBOKMHLKLBJ_OFFSET))(this);
	}

	::System::Boolean JKFBDBJPJPE(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + BDANDEILJEG_JKFBDBJPJPE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* IKEIIEOBJFM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDANDEILJEG_IKEIIEOBJFM_OFFSET))(this);
	}

	::System::String* JBHIACFNPHM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDANDEILJEG_JBHIACFNPHM_OFFSET))(this);
	}

	::System::Int32 GJBDJHMAEOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDANDEILJEG_GJBDJHMAEOA_OFFSET))(this);
	}

	::System::Int32 BGBMCNKELFE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDANDEILJEG_BGBMCNKELFE_OFFSET))(this);
	}

	::System::Boolean BNLNAOBMDOA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + BDANDEILJEG_BNLNAOBMDOA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
