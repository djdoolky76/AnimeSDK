#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define ILIIAHJIPIG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ILIIAHJIPIG_DLIJLKCGIMJ_OFFSET UNITYSDK_OFFSET(0x79B640)
#define ILIIAHJIPIG_ENEFFCLNOAI_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define ILIIAHJIPIG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ILIIAHJIPIG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ILIIAHJIPIG_HPDDFEBJFJA_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define ILIIAHJIPIG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ILIIAHJIPIG_TypeDefinitionIndex = 17251;

struct alignas(4) ILIIAHJIPIG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILIIAHJIPIG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILIIAHJIPIG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* HPDDFEBJFJA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILIIAHJIPIG_HPDDFEBJFJA_OFFSET))(this);
	}

	/*
	::ILIIAHJIPIG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ILIIAHJIPIG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILIIAHJIPIG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 DLIJLKCGIMJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILIIAHJIPIG_DLIJLKCGIMJ_OFFSET))(this);
	}

	::System::Int32 ENEFFCLNOAI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILIIAHJIPIG_ENEFFCLNOAI_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILIIAHJIPIG_BHPEICEOEGE_OFFSET))(this);
	}
};
