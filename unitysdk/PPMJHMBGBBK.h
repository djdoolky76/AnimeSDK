#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PPMJHMBGBBK_AKFKLMGDEIN_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define PPMJHMBGBBK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D563B90)
#define PPMJHMBGBBK_AMFIFBPBHLJ_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PPMJHMBGBBK_CJABFBJAKOJ_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define PPMJHMBGBBK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PPMJHMBGBBK_GDJKFOCAMCP_OFFSET UNITYSDK_OFFSET(0x79F410)
#define PPMJHMBGBBK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PPMJHMBGBBK_GFIBEKGHENE_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define PPMJHMBGBBK_HMEFACBPGDO_OFFSET UNITYSDK_OFFSET(0x79F910)
#define PPMJHMBGBBK_HNNAJHKPNAI_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define PPMJHMBGBBK_ICCLPDIANNB_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define PPMJHMBGBBK_JGBHDDBKGMG_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define PPMJHMBGBBK_JHAEIFMCGCE_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define PPMJHMBGBBK_NBCEMDCGDJF_OFFSET UNITYSDK_OFFSET(0x79F390)
#define PPMJHMBGBBK_OONFLPBBHFG_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define PPMJHMBGBBK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PPMJHMBGBBK_TypeDefinitionIndex = 15759;

struct alignas(4) PPMJHMBGBBK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPMJHMBGBBK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPMJHMBGBBK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* GFIBEKGHENE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPMJHMBGBBK_GFIBEKGHENE_OFFSET))(this);
	}

	/*
	static ::PPMJHMBGBBK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PPMJHMBGBBK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PPMJHMBGBBK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* HNNAJHKPNAI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPMJHMBGBBK_HNNAJHKPNAI_OFFSET))(this);
	}

	::System::String* NBCEMDCGDJF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPMJHMBGBBK_NBCEMDCGDJF_OFFSET))(this);
	}

	::System::String* OONFLPBBHFG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPMJHMBGBBK_OONFLPBBHFG_OFFSET))(this);
	}

	::System::String* AKFKLMGDEIN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPMJHMBGBBK_AKFKLMGDEIN_OFFSET))(this);
	}

	::System::String* GDJKFOCAMCP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPMJHMBGBBK_GDJKFOCAMCP_OFFSET))(this);
	}

	::System::String* CJABFBJAKOJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPMJHMBGBBK_CJABFBJAKOJ_OFFSET))(this);
	}

	::System::String* JGBHDDBKGMG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPMJHMBGBBK_JGBHDDBKGMG_OFFSET))(this);
	}

	::System::String* ICCLPDIANNB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPMJHMBGBBK_ICCLPDIANNB_OFFSET))(this);
	}

	::System::Int32 AMFIFBPBHLJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPMJHMBGBBK_AMFIFBPBHLJ_OFFSET))(this);
	}

	::System::String* HMEFACBPGDO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPMJHMBGBBK_HMEFACBPGDO_OFFSET))(this);
	}

	::System::String* JHAEIFMCGCE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPMJHMBGBBK_JHAEIFMCGCE_OFFSET))(this);
	}

	/*
	::PPMJHMBGBBK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PPMJHMBGBBK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPMJHMBGBBK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
