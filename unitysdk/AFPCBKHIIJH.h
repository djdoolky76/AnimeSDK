#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AFPCBKHIIJH_AHFFMCIJCKD_OFFSET UNITYSDK_OFFSET(0x79C250)
#define AFPCBKHIIJH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1499BD90)
#define AFPCBKHIIJH_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AFPCBKHIIJH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AFPCBKHIIJH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AFPCBKHIIJH_GOMAHAPHPMB_OFFSET UNITYSDK_OFFSET(0x7B87A0)
#define AFPCBKHIIJH_JJLLLKJJNNP_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define AFPCBKHIIJH_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79F910)
#define AFPCBKHIIJH_KNLPKPBHPOA_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define AFPCBKHIIJH_LCDIHBNCOEN_OFFSET UNITYSDK_OFFSET(0x79B490)
#define AFPCBKHIIJH_LEHGOEDHENA_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define AFPCBKHIIJH_PHPGGIGLBFN_OFFSET UNITYSDK_OFFSET(0x79F390)
#define AFPCBKHIIJH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AFPCBKHIIJH_TypeDefinitionIndex = 13481;

struct alignas(4) AFPCBKHIIJH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPCBKHIIJH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFPCBKHIIJH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* LEHGOEDHENA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPCBKHIIJH_LEHGOEDHENA_OFFSET))(this);
	}

	::System::Int32 AHFFMCIJCKD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPCBKHIIJH_AHFFMCIJCKD_OFFSET))(this);
	}

	/*
	static ::AFPCBKHIIJH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AFPCBKHIIJH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AFPCBKHIIJH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 LCDIHBNCOEN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPCBKHIIJH_LCDIHBNCOEN_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPCBKHIIJH_KKEIOLLBCJM_OFFSET))(this);
	}

	/*
	::AFPCBKHIIJH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AFPCBKHIIJH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFPCBKHIIJH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::UInt64 GOMAHAPHPMB()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPCBKHIIJH_GOMAHAPHPMB_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPCBKHIIJH_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* PHPGGIGLBFN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPCBKHIIJH_PHPGGIGLBFN_OFFSET))(this);
	}

	::System::Int32 KNLPKPBHPOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPCBKHIIJH_KNLPKPBHPOA_OFFSET))(this);
	}

	::System::Int32 JJLLLKJJNNP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPCBKHIIJH_JJLLLKJJNNP_OFFSET))(this);
	}
};
