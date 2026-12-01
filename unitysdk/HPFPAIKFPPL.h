#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define HPFPAIKFPPL_ABFDHAICOLM_OFFSET UNITYSDK_OFFSET(0x7AB0B0)
#define HPFPAIKFPPL_AMNKOINHDHO_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define HPFPAIKFPPL_ENFHNKECNJF_OFFSET UNITYSDK_OFFSET(0x7AB100)
#define HPFPAIKFPPL_FABKANJOLLN_1_OFFSET UNITYSDK_OFFSET(0x17814B50)
#define HPFPAIKFPPL_FABKANJOLLN_OFFSET UNITYSDK_OFFSET(0x17814980)
#define HPFPAIKFPPL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HPFPAIKFPPL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HPFPAIKFPPL_GFENKDNOGCI_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HPFPAIKFPPL_HCDKAKJBGFB_OFFSET UNITYSDK_OFFSET(0x7D60D0)
#define HPFPAIKFPPL_MEHOGOAELHG_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define HPFPAIKFPPL_NJMINAEBNKB_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define HPFPAIKFPPL_OPECLPLKANK_OFFSET UNITYSDK_OFFSET(0x80D5C0)
#define HPFPAIKFPPL_PKEOLCLMEKP_OFFSET UNITYSDK_OFFSET(0x79F990)
#define HPFPAIKFPPL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HPFPAIKFPPL_TypeDefinitionIndex = 10320;

struct alignas(4) HPFPAIKFPPL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPFPAIKFPPL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HPFPAIKFPPL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 AMNKOINHDHO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPFPAIKFPPL_AMNKOINHDHO_OFFSET))(this);
	}

	/*
	static ::HPFPAIKFPPL FABKANJOLLN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HPFPAIKFPPL CCPFNEJPEPE)
	{
		return ((::HPFPAIKFPPL(*)(::FlatBuffers::ByteBuffer*, ::HPFPAIKFPPL))((::PBYTE)hIl2Cpp + HPFPAIKFPPL_FABKANJOLLN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Single OPECLPLKANK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HPFPAIKFPPL_OPECLPLKANK_OFFSET))(this);
	}

	::System::Int32 PKEOLCLMEKP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPFPAIKFPPL_PKEOLCLMEKP_OFFSET))(this);
	}

	/*
	::HPFPAIKFPPL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HPFPAIKFPPL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HPFPAIKFPPL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Single ENFHNKECNJF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HPFPAIKFPPL_ENFHNKECNJF_OFFSET))(this);
	}

	::System::Single HCDKAKJBGFB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HPFPAIKFPPL_HCDKAKJBGFB_OFFSET))(this);
	}

	::System::Int32 GFENKDNOGCI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPFPAIKFPPL_GFENKDNOGCI_OFFSET))(this);
	}

	/*
	static ::HPFPAIKFPPL FABKANJOLLN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HPFPAIKFPPL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HPFPAIKFPPL_FABKANJOLLN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 MEHOGOAELHG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPFPAIKFPPL_MEHOGOAELHG_OFFSET))(this);
	}

	::System::Single ABFDHAICOLM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HPFPAIKFPPL_ABFDHAICOLM_OFFSET))(this);
	}

	::System::Int32 NJMINAEBNKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPFPAIKFPPL_NJMINAEBNKB_OFFSET))(this);
	}
};
