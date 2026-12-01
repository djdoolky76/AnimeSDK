#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GJAENHOJFCA_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GJAENHOJFCA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GJAENHOJFCA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GJAENHOJFCA_HALIKBGILDE_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define GJAENHOJFCA_IJFHGBADADJ_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define GJAENHOJFCA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GJAENHOJFCA_TypeDefinitionIndex = 17165;

struct alignas(4) GJAENHOJFCA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJAENHOJFCA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GJAENHOJFCA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* HALIKBGILDE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJAENHOJFCA_HALIKBGILDE_OFFSET))(this);
	}

	/*
	::GJAENHOJFCA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GJAENHOJFCA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GJAENHOJFCA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* IJFHGBADADJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJAENHOJFCA_IJFHGBADADJ_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GJAENHOJFCA_BHPEICEOEGE_OFFSET))(this);
	}
};
