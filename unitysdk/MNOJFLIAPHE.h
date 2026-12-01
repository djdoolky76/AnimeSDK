#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MNOJFLIAPHE_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MNOJFLIAPHE_CKIBKAKPGHF_OFFSET UNITYSDK_OFFSET(0x79C250)
#define MNOJFLIAPHE_EINHPFJMCOC_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define MNOJFLIAPHE_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79B640)
#define MNOJFLIAPHE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MNOJFLIAPHE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MNOJFLIAPHE_GNPOGDBEPLD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define MNOJFLIAPHE_IFJKIPONHNO_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define MNOJFLIAPHE_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define MNOJFLIAPHE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MNOJFLIAPHE_TypeDefinitionIndex = 17719;

struct alignas(4) MNOJFLIAPHE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNOJFLIAPHE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MNOJFLIAPHE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* EINHPFJMCOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNOJFLIAPHE_EINHPFJMCOC_OFFSET))(this);
	}

	::System::Int32 IFJKIPONHNO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNOJFLIAPHE_IFJKIPONHNO_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNOJFLIAPHE_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNOJFLIAPHE_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNOJFLIAPHE_JONMICJOGHF_OFFSET))(this);
	}

	::System::Int32 CKIBKAKPGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNOJFLIAPHE_CKIBKAKPGHF_OFFSET))(this);
	}

	/*
	::MNOJFLIAPHE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MNOJFLIAPHE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MNOJFLIAPHE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GNPOGDBEPLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNOJFLIAPHE_GNPOGDBEPLD_OFFSET))(this);
	}
};
