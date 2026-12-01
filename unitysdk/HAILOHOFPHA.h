#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HAILOHOFPHA_CEHHIPAGMPG_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define HAILOHOFPHA_CLFFGGLLIAD_OFFSET UNITYSDK_OFFSET(0x7D32B0)
#define HAILOHOFPHA_CPAGNODIAOA_OFFSET UNITYSDK_OFFSET(0x806910)
#define HAILOHOFPHA_DFLPLNHPEJJ_OFFSET UNITYSDK_OFFSET(0x80D5C0)
#define HAILOHOFPHA_DLAHNBJAANM_OFFSET UNITYSDK_OFFSET(0x7AB0B0)
#define HAILOHOFPHA_EKFMGJHPHKA_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define HAILOHOFPHA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HAILOHOFPHA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HAILOHOFPHA_GPACJODPJLC_OFFSET UNITYSDK_OFFSET(0x7A7F40)
#define HAILOHOFPHA_GPIDAACHMLO_OFFSET UNITYSDK_OFFSET(0x7D60D0)
#define HAILOHOFPHA_HGOKBNBKAKC_OFFSET UNITYSDK_OFFSET(0x7AB100)
#define HAILOHOFPHA_JIEIEJKPBHC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HAILOHOFPHA_KIBMMICPNLC_1_OFFSET UNITYSDK_OFFSET(0x17807820)
#define HAILOHOFPHA_KIBMMICPNLC_OFFSET UNITYSDK_OFFSET(0x178077E0)
#define HAILOHOFPHA_LCMLDOJLBEI_OFFSET UNITYSDK_OFFSET(0x7A7FB0)
#define HAILOHOFPHA_MPALBKGLDDG_OFFSET UNITYSDK_OFFSET(0x7D3300)
#define HAILOHOFPHA_OGEOJJAFOFD_OFFSET UNITYSDK_OFFSET(0x816B70)
#define HAILOHOFPHA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HAILOHOFPHA_TypeDefinitionIndex = 14168;

struct alignas(4) HAILOHOFPHA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAILOHOFPHA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HAILOHOFPHA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HAILOHOFPHA KIBMMICPNLC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HAILOHOFPHA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HAILOHOFPHA_KIBMMICPNLC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::HAILOHOFPHA KIBMMICPNLC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HAILOHOFPHA CCPFNEJPEPE)
	{
		return ((::HAILOHOFPHA(*)(::FlatBuffers::ByteBuffer*, ::HAILOHOFPHA))((::PBYTE)hIl2Cpp + HAILOHOFPHA_KIBMMICPNLC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Single HGOKBNBKAKC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HAILOHOFPHA_HGOKBNBKAKC_OFFSET))(this);
	}

	::System::Int32 EKFMGJHPHKA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAILOHOFPHA_EKFMGJHPHKA_OFFSET))(this);
	}

	/*
	::HAILOHOFPHA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HAILOHOFPHA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HAILOHOFPHA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 JIEIEJKPBHC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAILOHOFPHA_JIEIEJKPBHC_OFFSET))(this);
	}

	::System::Single OGEOJJAFOFD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HAILOHOFPHA_OGEOJJAFOFD_OFFSET))(this);
	}

	::System::String* CEHHIPAGMPG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAILOHOFPHA_CEHHIPAGMPG_OFFSET))(this);
	}

	::System::Single GPACJODPJLC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HAILOHOFPHA_GPACJODPJLC_OFFSET))(this);
	}

	::System::Single GPIDAACHMLO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HAILOHOFPHA_GPIDAACHMLO_OFFSET))(this);
	}

	::System::Single CLFFGGLLIAD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HAILOHOFPHA_CLFFGGLLIAD_OFFSET))(this);
	}

	::System::Single CPAGNODIAOA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HAILOHOFPHA_CPAGNODIAOA_OFFSET))(this);
	}

	::System::Single LCMLDOJLBEI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HAILOHOFPHA_LCMLDOJLBEI_OFFSET))(this);
	}

	::System::Single DFLPLNHPEJJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HAILOHOFPHA_DFLPLNHPEJJ_OFFSET))(this);
	}

	::System::Single MPALBKGLDDG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HAILOHOFPHA_MPALBKGLDDG_OFFSET))(this);
	}

	::System::Single DLAHNBJAANM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HAILOHOFPHA_DLAHNBJAANM_OFFSET))(this);
	}
};
