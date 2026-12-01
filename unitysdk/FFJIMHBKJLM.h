#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FFJIMHBKJLM_BEKFDHHEIDD_OFFSET UNITYSDK_OFFSET(0x79B350)
#define FFJIMHBKJLM_BFECAHADBAK_OFFSET UNITYSDK_OFFSET(0x79B490)
#define FFJIMHBKJLM_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define FFJIMHBKJLM_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FFJIMHBKJLM_BNDDBMMLPND_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define FFJIMHBKJLM_CJNOENMNJDI_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define FFJIMHBKJLM_EBCLICDPPIA_OFFSET UNITYSDK_OFFSET(0x79B430)
#define FFJIMHBKJLM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FFJIMHBKJLM_FNNJLPBJMED_OFFSET UNITYSDK_OFFSET(0x7A8260)
#define FFJIMHBKJLM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FFJIMHBKJLM_GGKPDMABHCE_OFFSET UNITYSDK_OFFSET(0x79B560)
#define FFJIMHBKJLM_NEOILMFOLKO_OFFSET UNITYSDK_OFFSET(0x7A7CB0)
#define FFJIMHBKJLM_OGLOEDDCBGF_OFFSET UNITYSDK_OFFSET(0x7A8320)
#define FFJIMHBKJLM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FFJIMHBKJLM_TypeDefinitionIndex = 12198;

struct alignas(4) FFJIMHBKJLM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFJIMHBKJLM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFJIMHBKJLM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BFECAHADBAK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFJIMHBKJLM_BFECAHADBAK_OFFSET))(this);
	}

	/*
	::FFJIMHBKJLM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FFJIMHBKJLM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFJIMHBKJLM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 CJNOENMNJDI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFJIMHBKJLM_CJNOENMNJDI_OFFSET))(this);
	}

	::System::Int32 EBCLICDPPIA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFJIMHBKJLM_EBCLICDPPIA_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFJIMHBKJLM_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean NEOILMFOLKO(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + FFJIMHBKJLM_NEOILMFOLKO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean FNNJLPBJMED(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + FFJIMHBKJLM_FNNJLPBJMED_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BNDDBMMLPND()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFJIMHBKJLM_BNDDBMMLPND_OFFSET))(this);
	}

	::System::Boolean BEKFDHHEIDD(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FFJIMHBKJLM_BEKFDHHEIDD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 GGKPDMABHCE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFJIMHBKJLM_GGKPDMABHCE_OFFSET))(this);
	}

	::System::Boolean OGLOEDDCBGF(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + FFJIMHBKJLM_OGLOEDDCBGF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFJIMHBKJLM_BFNCIKBAHGH_OFFSET))(this);
	}
};
