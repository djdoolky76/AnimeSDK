#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FPPOIHJPIDG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FPPOIHJPIDG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FPPOIHJPIDG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FPPOIHJPIDG_IHBPLEFANGM_OFFSET UNITYSDK_OFFSET(0x79B490)
#define FPPOIHJPIDG_IJDHOBBPEOF_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define FPPOIHJPIDG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FPPOIHJPIDG_TypeDefinitionIndex = 9481;

struct alignas(4) FPPOIHJPIDG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPPOIHJPIDG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FPPOIHJPIDG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::FPPOIHJPIDG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FPPOIHJPIDG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FPPOIHJPIDG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 IHBPLEFANGM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPPOIHJPIDG_IHBPLEFANGM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPPOIHJPIDG_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* IJDHOBBPEOF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPPOIHJPIDG_IJDHOBBPEOF_OFFSET))(this);
	}
};
