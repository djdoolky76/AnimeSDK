#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define CFCPAOIEGLP_BEPAPKLLOKD_OFFSET UNITYSDK_OFFSET(0x79C250)
#define CFCPAOIEGLP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CFCPAOIEGLP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CFCPAOIEGLP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CFCPAOIEGLP_ICNAPDCAEIM_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define CFCPAOIEGLP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CFCPAOIEGLP_TypeDefinitionIndex = 17514;

struct alignas(4) CFCPAOIEGLP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFCPAOIEGLP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CFCPAOIEGLP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ICNAPDCAEIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFCPAOIEGLP_ICNAPDCAEIM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFCPAOIEGLP_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 BEPAPKLLOKD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFCPAOIEGLP_BEPAPKLLOKD_OFFSET))(this);
	}

	/*
	::CFCPAOIEGLP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CFCPAOIEGLP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CFCPAOIEGLP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
