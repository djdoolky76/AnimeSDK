#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JGMNLHLKOKO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1637F6F0)
#define JGMNLHLKOKO_BHBDCFCKEIA_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define JGMNLHLKOKO_BOEIJLMGGOA_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JGMNLHLKOKO_DIPAPANPNIL_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define JGMNLHLKOKO_EPCKLFJEJKM_OFFSET UNITYSDK_OFFSET(0x79F390)
#define JGMNLHLKOKO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JGMNLHLKOKO_FKLGHHFPFMN_OFFSET UNITYSDK_OFFSET(0x79F910)
#define JGMNLHLKOKO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JGMNLHLKOKO_HGMKJCFPLJD_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define JGMNLHLKOKO_LBCELIGDCGL_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define JGMNLHLKOKO_ONHPPJBKNEA_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define JGMNLHLKOKO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JGMNLHLKOKO_TypeDefinitionIndex = 13661;

struct alignas(4) JGMNLHLKOKO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGMNLHLKOKO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JGMNLHLKOKO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 LBCELIGDCGL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGMNLHLKOKO_LBCELIGDCGL_OFFSET))(this);
	}

	::System::Int32 BOEIJLMGGOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGMNLHLKOKO_BOEIJLMGGOA_OFFSET))(this);
	}

	::System::String* BHBDCFCKEIA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGMNLHLKOKO_BHBDCFCKEIA_OFFSET))(this);
	}

	::System::String* HGMKJCFPLJD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGMNLHLKOKO_HGMKJCFPLJD_OFFSET))(this);
	}

	/*
	static ::JGMNLHLKOKO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JGMNLHLKOKO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JGMNLHLKOKO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::JGMNLHLKOKO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JGMNLHLKOKO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JGMNLHLKOKO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* FKLGHHFPFMN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGMNLHLKOKO_FKLGHHFPFMN_OFFSET))(this);
	}

	::System::String* ONHPPJBKNEA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGMNLHLKOKO_ONHPPJBKNEA_OFFSET))(this);
	}

	::System::Int32 DIPAPANPNIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGMNLHLKOKO_DIPAPANPNIL_OFFSET))(this);
	}

	::System::String* EPCKLFJEJKM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGMNLHLKOKO_EPCKLFJEJKM_OFFSET))(this);
	}
};
