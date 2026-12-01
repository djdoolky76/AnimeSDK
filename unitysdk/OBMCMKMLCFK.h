#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OBMCMKMLCFK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1F728250)
#define OBMCMKMLCFK_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OBMCMKMLCFK_DPODHBGLILM_OFFSET UNITYSDK_OFFSET(0x828E70)
#define OBMCMKMLCFK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OBMCMKMLCFK_GBKILMMCIIB_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define OBMCMKMLCFK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OBMCMKMLCFK_INGPCFAGLJF_OFFSET UNITYSDK_OFFSET(0x79B490)
#define OBMCMKMLCFK_LJCPFDPLNFP_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define OBMCMKMLCFK_LKBBLCGKJHL_OFFSET UNITYSDK_OFFSET(0x852680)
#define OBMCMKMLCFK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OBMCMKMLCFK_TypeDefinitionIndex = 14291;

struct alignas(4) OBMCMKMLCFK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBMCMKMLCFK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBMCMKMLCFK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::OBMCMKMLCFK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OBMCMKMLCFK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OBMCMKMLCFK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::OBMCMKMLCFK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OBMCMKMLCFK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBMCMKMLCFK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBMCMKMLCFK_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* GBKILMMCIIB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBMCMKMLCFK_GBKILMMCIIB_OFFSET))(this);
	}

	::System::UInt64 LKBBLCGKJHL()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + OBMCMKMLCFK_LKBBLCGKJHL_OFFSET))(this);
	}

	::System::Int32 LJCPFDPLNFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBMCMKMLCFK_LJCPFDPLNFP_OFFSET))(this);
	}

	::System::UInt64 DPODHBGLILM()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + OBMCMKMLCFK_DPODHBGLILM_OFFSET))(this);
	}

	::System::Int32 INGPCFAGLJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBMCMKMLCFK_INGPCFAGLJF_OFFSET))(this);
	}
};
