#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define ECAIMMBECOA_AKJEANMHKEC_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define ECAIMMBECOA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17F950D0)
#define ECAIMMBECOA_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ECAIMMBECOA_CINMLLILIAC_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define ECAIMMBECOA_CMMFHDFDFJG_OFFSET UNITYSDK_OFFSET(0x79F410)
#define ECAIMMBECOA_FAINEDCFPKF_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define ECAIMMBECOA_FHPGFGKNFBH_OFFSET UNITYSDK_OFFSET(0x79F7E0)
#define ECAIMMBECOA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ECAIMMBECOA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ECAIMMBECOA_HPHKJPOJEKN_OFFSET UNITYSDK_OFFSET(0x79F990)
#define ECAIMMBECOA_IHCNONDDAKJ_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define ECAIMMBECOA_JFGLANJCLMA_OFFSET UNITYSDK_OFFSET(0x79F610)
#define ECAIMMBECOA_JMFDEEBLCHA_OFFSET UNITYSDK_OFFSET(0x79B490)
#define ECAIMMBECOA_OCOIBFLDFIO_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define ECAIMMBECOA_OKJJHLNINOL_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define ECAIMMBECOA_PPKKDJFEAPD_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define ECAIMMBECOA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ECAIMMBECOA_TypeDefinitionIndex = 10575;

struct alignas(4) ECAIMMBECOA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECAIMMBECOA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ECAIMMBECOA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* IHCNONDDAKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECAIMMBECOA_IHCNONDDAKJ_OFFSET))(this);
	}

	::System::Int32 JFGLANJCLMA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECAIMMBECOA_JFGLANJCLMA_OFFSET))(this);
	}

	/*
	::ECAIMMBECOA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ECAIMMBECOA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ECAIMMBECOA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* AKJEANMHKEC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECAIMMBECOA_AKJEANMHKEC_OFFSET))(this);
	}

	::System::String* PPKKDJFEAPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECAIMMBECOA_PPKKDJFEAPD_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECAIMMBECOA_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean FHPGFGKNFBH(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + ECAIMMBECOA_FHPGFGKNFBH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* CMMFHDFDFJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECAIMMBECOA_CMMFHDFDFJG_OFFSET))(this);
	}

	::System::Int32 JMFDEEBLCHA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECAIMMBECOA_JMFDEEBLCHA_OFFSET))(this);
	}

	::System::Int32 FAINEDCFPKF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECAIMMBECOA_FAINEDCFPKF_OFFSET))(this);
	}

	/*
	static ::ECAIMMBECOA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ECAIMMBECOA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ECAIMMBECOA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 HPHKJPOJEKN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECAIMMBECOA_HPHKJPOJEKN_OFFSET))(this);
	}

	::System::String* CINMLLILIAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECAIMMBECOA_CINMLLILIAC_OFFSET))(this);
	}

	::System::String* OKJJHLNINOL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECAIMMBECOA_OKJJHLNINOL_OFFSET))(this);
	}

	::System::Int32 OCOIBFLDFIO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECAIMMBECOA_OCOIBFLDFIO_OFFSET))(this);
	}
};
