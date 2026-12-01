#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EGCODNGKLHP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x145A9780)
#define EGCODNGKLHP_DLNFHCAFLLN_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EGCODNGKLHP_ENCJGIKFKDH_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define EGCODNGKLHP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EGCODNGKLHP_GDHPLNDJKOE_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define EGCODNGKLHP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EGCODNGKLHP_GMHOELHECDF_OFFSET UNITYSDK_OFFSET(0x79F270)
#define EGCODNGKLHP_IDLCOFHNLOG_OFFSET UNITYSDK_OFFSET(0x79C060)
#define EGCODNGKLHP_JEDENFPGILF_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define EGCODNGKLHP_NFOIPNIPBJC_OFFSET UNITYSDK_OFFSET(0x79F2D0)
#define EGCODNGKLHP_NNPCFIKLEBC_OFFSET UNITYSDK_OFFSET(0x79B490)
#define EGCODNGKLHP_PPMPKOAKIDG_OFFSET UNITYSDK_OFFSET(0x79F1B0)
#define EGCODNGKLHP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EGCODNGKLHP_TypeDefinitionIndex = 16947;

struct alignas(4) EGCODNGKLHP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGCODNGKLHP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EGCODNGKLHP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean NFOIPNIPBJC(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + EGCODNGKLHP_NFOIPNIPBJC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 DLNFHCAFLLN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGCODNGKLHP_DLNFHCAFLLN_OFFSET))(this);
	}

	/*
	::EGCODNGKLHP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EGCODNGKLHP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EGCODNGKLHP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GMHOELHECDF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGCODNGKLHP_GMHOELHECDF_OFFSET))(this);
	}

	::System::Boolean PPMPKOAKIDG(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + EGCODNGKLHP_PPMPKOAKIDG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::EGCODNGKLHP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EGCODNGKLHP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EGCODNGKLHP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 NNPCFIKLEBC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGCODNGKLHP_NNPCFIKLEBC_OFFSET))(this);
	}

	::System::Int32 GDHPLNDJKOE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGCODNGKLHP_GDHPLNDJKOE_OFFSET))(this);
	}

	::System::String* JEDENFPGILF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGCODNGKLHP_JEDENFPGILF_OFFSET))(this);
	}

	::System::Int32 IDLCOFHNLOG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGCODNGKLHP_IDLCOFHNLOG_OFFSET))(this);
	}

	::System::String* ENCJGIKFKDH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGCODNGKLHP_ENCJGIKFKDH_OFFSET))(this);
	}
};
