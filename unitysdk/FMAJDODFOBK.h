#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FMAJDODFOBK_AKENPCNDJCB_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FMAJDODFOBK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FMAJDODFOBK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FMAJDODFOBK_HJJIJOHMIMP_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define FMAJDODFOBK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FMAJDODFOBK_TypeDefinitionIndex = 9558;

struct alignas(4) FMAJDODFOBK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMAJDODFOBK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FMAJDODFOBK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 AKENPCNDJCB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMAJDODFOBK_AKENPCNDJCB_OFFSET))(this);
	}

	/*
	::FMAJDODFOBK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FMAJDODFOBK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FMAJDODFOBK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* HJJIJOHMIMP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMAJDODFOBK_HJJIJOHMIMP_OFFSET))(this);
	}
};
