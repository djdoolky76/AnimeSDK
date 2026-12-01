#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LGEDFGBKIJM_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LGEDFGBKIJM_CMAGIANDLEP_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define LGEDFGBKIJM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LGEDFGBKIJM_GBMINAIOMIG_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define LGEDFGBKIJM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LGEDFGBKIJM_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x79B490)
#define LGEDFGBKIJM_PEICHBOPOKP_OFFSET UNITYSDK_OFFSET(0x79C250)
#define LGEDFGBKIJM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LGEDFGBKIJM_TypeDefinitionIndex = 11837;

struct alignas(4) LGEDFGBKIJM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGEDFGBKIJM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LGEDFGBKIJM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGEDFGBKIJM_PBNLNLFPBHJ_OFFSET))(this);
	}

	::System::String* GBMINAIOMIG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGEDFGBKIJM_GBMINAIOMIG_OFFSET))(this);
	}

	::System::Int32 CMAGIANDLEP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGEDFGBKIJM_CMAGIANDLEP_OFFSET))(this);
	}

	::System::Int32 PEICHBOPOKP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGEDFGBKIJM_PEICHBOPOKP_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGEDFGBKIJM_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::LGEDFGBKIJM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LGEDFGBKIJM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LGEDFGBKIJM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
