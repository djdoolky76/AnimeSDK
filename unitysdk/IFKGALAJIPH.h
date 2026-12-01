#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IFKGALAJIPH_BLDNBJLKMAL_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define IFKGALAJIPH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IFKGALAJIPH_GAHDPKBDOKJ_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IFKGALAJIPH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IFKGALAJIPH_GKPAGNBGFOP_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define IFKGALAJIPH_LIMLKDOHFAG_OFFSET UNITYSDK_OFFSET(0x79B640)
#define IFKGALAJIPH_OOEEAAOMMJD_OFFSET UNITYSDK_OFFSET(0x79B490)
#define IFKGALAJIPH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IFKGALAJIPH_TypeDefinitionIndex = 17214;

struct alignas(4) IFKGALAJIPH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFKGALAJIPH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IFKGALAJIPH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::IFKGALAJIPH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IFKGALAJIPH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IFKGALAJIPH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GKPAGNBGFOP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFKGALAJIPH_GKPAGNBGFOP_OFFSET))(this);
	}

	::System::Int32 GAHDPKBDOKJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFKGALAJIPH_GAHDPKBDOKJ_OFFSET))(this);
	}

	::System::String* BLDNBJLKMAL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFKGALAJIPH_BLDNBJLKMAL_OFFSET))(this);
	}

	::System::Int32 OOEEAAOMMJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFKGALAJIPH_OOEEAAOMMJD_OFFSET))(this);
	}

	::System::Int32 LIMLKDOHFAG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFKGALAJIPH_LIMLKDOHFAG_OFFSET))(this);
	}
};
