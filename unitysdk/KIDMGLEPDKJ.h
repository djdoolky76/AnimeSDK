#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define KIDMGLEPDKJ_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KIDMGLEPDKJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KIDMGLEPDKJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KIDMGLEPDKJ_IGINKDAPKLD_OFFSET UNITYSDK_OFFSET(0x79C250)
#define KIDMGLEPDKJ_NNFHNOKPILM_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define KIDMGLEPDKJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KIDMGLEPDKJ_TypeDefinitionIndex = 14654;

struct alignas(4) KIDMGLEPDKJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIDMGLEPDKJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KIDMGLEPDKJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::KIDMGLEPDKJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KIDMGLEPDKJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KIDMGLEPDKJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 IGINKDAPKLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIDMGLEPDKJ_IGINKDAPKLD_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIDMGLEPDKJ_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 NNFHNOKPILM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIDMGLEPDKJ_NNFHNOKPILM_OFFSET))(this);
	}
};
