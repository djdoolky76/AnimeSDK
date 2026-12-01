#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HEPKMHHBNBH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18D39A90)
#define HEPKMHHBNBH_BDPBHLFEAJC_OFFSET UNITYSDK_OFFSET(0x79F410)
#define HEPKMHHBNBH_BJMMKMNJPNG_OFFSET UNITYSDK_OFFSET(0x79BE10)
#define HEPKMHHBNBH_BPADMKDCAAO_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define HEPKMHHBNBH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HEPKMHHBNBH_FMCHBCJFGMC_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define HEPKMHHBNBH_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x79C250)
#define HEPKMHHBNBH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HEPKMHHBNBH_IAMDACKPGFC_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define HEPKMHHBNBH_IJCMDMIFCNB_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define HEPKMHHBNBH_KIAAEEHBHFD_OFFSET UNITYSDK_OFFSET(0x79BD30)
#define HEPKMHHBNBH_LHAGNLBNKDM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HEPKMHHBNBH_LOMPDOBFIKF_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define HEPKMHHBNBH_NMBKNLLADAG_OFFSET UNITYSDK_OFFSET(0x79F910)
#define HEPKMHHBNBH_NNDNBEHCDNM_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define HEPKMHHBNBH_OJPCBDBMGGF_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define HEPKMHHBNBH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HEPKMHHBNBH_TypeDefinitionIndex = 17402;

struct alignas(4) HEPKMHHBNBH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEPKMHHBNBH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HEPKMHHBNBH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* LOMPDOBFIKF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEPKMHHBNBH_LOMPDOBFIKF_OFFSET))(this);
	}

	::System::String* IJCMDMIFCNB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEPKMHHBNBH_IJCMDMIFCNB_OFFSET))(this);
	}

	::System::Int32 LHAGNLBNKDM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEPKMHHBNBH_LHAGNLBNKDM_OFFSET))(this);
	}

	::System::Int32 KIAAEEHBHFD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEPKMHHBNBH_KIAAEEHBHFD_OFFSET))(this);
	}

	::System::String* NNDNBEHCDNM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEPKMHHBNBH_NNDNBEHCDNM_OFFSET))(this);
	}

	::System::String* BDPBHLFEAJC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEPKMHHBNBH_BDPBHLFEAJC_OFFSET))(this);
	}

	::System::Int32 OJPCBDBMGGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEPKMHHBNBH_OJPCBDBMGGF_OFFSET))(this);
	}

	::System::String* NMBKNLLADAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEPKMHHBNBH_NMBKNLLADAG_OFFSET))(this);
	}

	/*
	::HEPKMHHBNBH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HEPKMHHBNBH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HEPKMHHBNBH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* BPADMKDCAAO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEPKMHHBNBH_BPADMKDCAAO_OFFSET))(this);
	}

	::System::Boolean BJMMKMNJPNG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HEPKMHHBNBH_BJMMKMNJPNG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEPKMHHBNBH_GCMLPAGIIPE_OFFSET))(this);
	}

	::System::String* IAMDACKPGFC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEPKMHHBNBH_IAMDACKPGFC_OFFSET))(this);
	}

	/*
	static ::HEPKMHHBNBH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HEPKMHHBNBH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HEPKMHHBNBH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* FMCHBCJFGMC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEPKMHHBNBH_FMCHBCJFGMC_OFFSET))(this);
	}
};
