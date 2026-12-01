#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define FFJKBJCEJBN_BEMHIDCBKGE_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define FFJKBJCEJBN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FFJKBJCEJBN_CHCHHECMKOP_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define FFJKBJCEJBN_DGOBHKKADGO_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define FFJKBJCEJBN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FFJKBJCEJBN_FLMFHNGKJFK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define FFJKBJCEJBN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FFJKBJCEJBN_HFAMAAONPJA_OFFSET UNITYSDK_OFFSET(0x79B490)
#define FFJKBJCEJBN_JBANAHMILAA_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define FFJKBJCEJBN_LJLOLJJFHMG_OFFSET UNITYSDK_OFFSET(0x79F990)
#define FFJKBJCEJBN_NHBNDMIJBJI_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define FFJKBJCEJBN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FFJKBJCEJBN_TypeDefinitionIndex = 13164;

struct alignas(4) FFJKBJCEJBN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFJKBJCEJBN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFJKBJCEJBN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 CHCHHECMKOP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFJKBJCEJBN_CHCHHECMKOP_OFFSET))(this);
	}

	/*
	::FFJKBJCEJBN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FFJKBJCEJBN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFJKBJCEJBN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BEMHIDCBKGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFJKBJCEJBN_BEMHIDCBKGE_OFFSET))(this);
	}

	::System::Int32 FLMFHNGKJFK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFJKBJCEJBN_FLMFHNGKJFK_OFFSET))(this);
	}

	::System::Int32 JBANAHMILAA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFJKBJCEJBN_JBANAHMILAA_OFFSET))(this);
	}

	::System::Int32 NHBNDMIJBJI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFJKBJCEJBN_NHBNDMIJBJI_OFFSET))(this);
	}

	::System::Int32 HFAMAAONPJA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFJKBJCEJBN_HFAMAAONPJA_OFFSET))(this);
	}

	::System::Int32 DGOBHKKADGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFJKBJCEJBN_DGOBHKKADGO_OFFSET))(this);
	}

	::System::Int32 LJLOLJJFHMG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFJKBJCEJBN_LJLOLJJFHMG_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFJKBJCEJBN_BHPEICEOEGE_OFFSET))(this);
	}
};
