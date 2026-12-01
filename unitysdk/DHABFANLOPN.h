#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define DHABFANLOPN_ADMBCKOIMGF_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DHABFANLOPN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DHABFANLOPN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DHABFANLOPN_OBDANPDOOFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DHABFANLOPN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DHABFANLOPN_TypeDefinitionIndex = 10847;

struct alignas(4) DHABFANLOPN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHABFANLOPN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DHABFANLOPN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ADMBCKOIMGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHABFANLOPN_ADMBCKOIMGF_OFFSET))(this);
	}

	::System::Int32 OBDANPDOOFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHABFANLOPN_OBDANPDOOFP_OFFSET))(this);
	}

	/*
	::DHABFANLOPN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DHABFANLOPN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DHABFANLOPN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
