#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NHMFIGKHPHO_AIGNCBENLLN_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NHMFIGKHPHO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1498AF10)
#define NHMFIGKHPHO_CBCFHAGMMNG_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define NHMFIGKHPHO_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79B490)
#define NHMFIGKHPHO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NHMFIGKHPHO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NHMFIGKHPHO_KOLEJJIGNBA_OFFSET UNITYSDK_OFFSET(0x79F390)
#define NHMFIGKHPHO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NHMFIGKHPHO_TypeDefinitionIndex = 17396;

struct alignas(4) NHMFIGKHPHO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHMFIGKHPHO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NHMFIGKHPHO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NHMFIGKHPHO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NHMFIGKHPHO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NHMFIGKHPHO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::NHMFIGKHPHO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NHMFIGKHPHO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NHMFIGKHPHO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* CBCFHAGMMNG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHMFIGKHPHO_CBCFHAGMMNG_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHMFIGKHPHO_ELNBPOACCMK_OFFSET))(this);
	}

	::System::String* KOLEJJIGNBA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHMFIGKHPHO_KOLEJJIGNBA_OFFSET))(this);
	}

	::System::Int32 AIGNCBENLLN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHMFIGKHPHO_AIGNCBENLLN_OFFSET))(this);
	}
};
