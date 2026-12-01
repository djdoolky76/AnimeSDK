#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BDHHMHKNMEN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BDHHMHKNMEN_CKIBKAKPGHF_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define BDHHMHKNMEN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BDHHMHKNMEN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BDHHMHKNMEN_HGAEKIIFMCL_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define BDHHMHKNMEN_HIFBPEEFHII_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define BDHHMHKNMEN_KIPBJLDGJIM_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define BDHHMHKNMEN_LAHHCAMPHFK_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define BDHHMHKNMEN_MMOEKAAGILF_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define BDHHMHKNMEN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BDHHMHKNMEN_TypeDefinitionIndex = 14148;

struct alignas(4) BDHHMHKNMEN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDHHMHKNMEN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BDHHMHKNMEN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 CKIBKAKPGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDHHMHKNMEN_CKIBKAKPGHF_OFFSET))(this);
	}

	::System::String* HIFBPEEFHII()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDHHMHKNMEN_HIFBPEEFHII_OFFSET))(this);
	}

	::System::String* MMOEKAAGILF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDHHMHKNMEN_MMOEKAAGILF_OFFSET))(this);
	}

	::System::Int32 KIPBJLDGJIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDHHMHKNMEN_KIPBJLDGJIM_OFFSET))(this);
	}

	::System::String* LAHHCAMPHFK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDHHMHKNMEN_LAHHCAMPHFK_OFFSET))(this);
	}

	::System::String* HGAEKIIFMCL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDHHMHKNMEN_HGAEKIIFMCL_OFFSET))(this);
	}

	/*
	::BDHHMHKNMEN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BDHHMHKNMEN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BDHHMHKNMEN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDHHMHKNMEN_BHPEICEOEGE_OFFSET))(this);
	}
};
