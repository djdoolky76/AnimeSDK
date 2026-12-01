#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JMNKAOMGEOH_AIBGHDDNFIM_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define JMNKAOMGEOH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x141EC200)
#define JMNKAOMGEOH_CMIMFMEFOKH_OFFSET UNITYSDK_OFFSET(0x796130)
#define JMNKAOMGEOH_DBLGIBIAJCD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JMNKAOMGEOH_DBNFKCFIFKI_OFFSET UNITYSDK_OFFSET(0x79F990)
#define JMNKAOMGEOH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JMNKAOMGEOH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JMNKAOMGEOH_IAJEAHELBIC_OFFSET UNITYSDK_OFFSET(0x79B640)
#define JMNKAOMGEOH_KLBANIMLCMM_OFFSET UNITYSDK_OFFSET(0x7A2560)
#define JMNKAOMGEOH_LCBDKOCFGPG_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define JMNKAOMGEOH_PEINMKJNIDC_OFFSET UNITYSDK_OFFSET(0x7A25B0)
#define JMNKAOMGEOH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JMNKAOMGEOH_TypeDefinitionIndex = 12451;

struct alignas(4) JMNKAOMGEOH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMNKAOMGEOH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JMNKAOMGEOH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 IAJEAHELBIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMNKAOMGEOH_IAJEAHELBIC_OFFSET))(this);
	}

	::System::Int32 DBNFKCFIFKI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMNKAOMGEOH_DBNFKCFIFKI_OFFSET))(this);
	}

	::System::String* LCBDKOCFGPG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMNKAOMGEOH_LCBDKOCFGPG_OFFSET))(this);
	}

	/*
	static ::JMNKAOMGEOH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JMNKAOMGEOH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JMNKAOMGEOH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 KLBANIMLCMM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMNKAOMGEOH_KLBANIMLCMM_OFFSET))(this);
	}

	::System::Int32 DBLGIBIAJCD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMNKAOMGEOH_DBLGIBIAJCD_OFFSET))(this);
	}

	::System::Int32 CMIMFMEFOKH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMNKAOMGEOH_CMIMFMEFOKH_OFFSET))(this);
	}

	::System::String* PEINMKJNIDC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMNKAOMGEOH_PEINMKJNIDC_OFFSET))(this);
	}

	::System::String* AIBGHDDNFIM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMNKAOMGEOH_AIBGHDDNFIM_OFFSET))(this);
	}

	/*
	::JMNKAOMGEOH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JMNKAOMGEOH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JMNKAOMGEOH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
