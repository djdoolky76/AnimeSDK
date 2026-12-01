#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GILLLDCNDKD_EOIKGPAFGDP_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define GILLLDCNDKD_FBFKFKNEIHF_OFFSET UNITYSDK_OFFSET(0x79B490)
#define GILLLDCNDKD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GILLLDCNDKD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GILLLDCNDKD_IKNHBCAIABP_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define GILLLDCNDKD_NJOCNIONHIE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GILLLDCNDKD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GILLLDCNDKD_TypeDefinitionIndex = 11845;

struct alignas(4) GILLLDCNDKD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GILLLDCNDKD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GILLLDCNDKD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 FBFKFKNEIHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GILLLDCNDKD_FBFKFKNEIHF_OFFSET))(this);
	}

	::System::String* EOIKGPAFGDP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GILLLDCNDKD_EOIKGPAFGDP_OFFSET))(this);
	}

	::System::Int32 NJOCNIONHIE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GILLLDCNDKD_NJOCNIONHIE_OFFSET))(this);
	}

	::System::String* IKNHBCAIABP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GILLLDCNDKD_IKNHBCAIABP_OFFSET))(this);
	}

	/*
	::GILLLDCNDKD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GILLLDCNDKD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GILLLDCNDKD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
