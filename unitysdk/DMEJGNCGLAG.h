#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DMEJGNCGLAG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DMEJGNCGLAG_CBNOJFFDKJM_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define DMEJGNCGLAG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DMEJGNCGLAG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DMEJGNCGLAG_IOBEMADENAJ_OFFSET UNITYSDK_OFFSET(0x79F410)
#define DMEJGNCGLAG_IPCGJPMOFAA_OFFSET UNITYSDK_OFFSET(0x79C250)
#define DMEJGNCGLAG_KMDKFCDOLPG_OFFSET UNITYSDK_OFFSET(0x79F990)
#define DMEJGNCGLAG_LCFJJFHMNNC_OFFSET UNITYSDK_OFFSET(0x79B640)
#define DMEJGNCGLAG_NJNBFLDFHHH_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define DMEJGNCGLAG_NJOOADJEMEL_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DMEJGNCGLAG_ODKOLGBBALP_OFFSET UNITYSDK_OFFSET(0x806960)
#define DMEJGNCGLAG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DMEJGNCGLAG_TypeDefinitionIndex = 12996;

struct alignas(4) DMEJGNCGLAG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMEJGNCGLAG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DMEJGNCGLAG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 KMDKFCDOLPG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMEJGNCGLAG_KMDKFCDOLPG_OFFSET))(this);
	}

	/*
	::DMEJGNCGLAG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DMEJGNCGLAG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DMEJGNCGLAG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 LCFJJFHMNNC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMEJGNCGLAG_LCFJJFHMNNC_OFFSET))(this);
	}

	::System::Int32 CBNOJFFDKJM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMEJGNCGLAG_CBNOJFFDKJM_OFFSET))(this);
	}

	::System::Int32 NJNBFLDFHHH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMEJGNCGLAG_NJNBFLDFHHH_OFFSET))(this);
	}

	::System::String* IOBEMADENAJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMEJGNCGLAG_IOBEMADENAJ_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMEJGNCGLAG_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 NJOOADJEMEL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMEJGNCGLAG_NJOOADJEMEL_OFFSET))(this);
	}

	::System::Int32 IPCGJPMOFAA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMEJGNCGLAG_IPCGJPMOFAA_OFFSET))(this);
	}

	::System::Single ODKOLGBBALP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DMEJGNCGLAG_ODKOLGBBALP_OFFSET))(this);
	}
};
