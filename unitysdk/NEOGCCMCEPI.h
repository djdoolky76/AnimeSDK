#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NEOGCCMCEPI_BNEJBPEPAPG_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define NEOGCCMCEPI_DDDBLDBLMPJ_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define NEOGCCMCEPI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NEOGCCMCEPI_GAHDPKBDOKJ_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NEOGCCMCEPI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NEOGCCMCEPI_ODILIACICNB_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define NEOGCCMCEPI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NEOGCCMCEPI_TypeDefinitionIndex = 10674;

struct alignas(4) NEOGCCMCEPI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEOGCCMCEPI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NEOGCCMCEPI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* BNEJBPEPAPG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEOGCCMCEPI_BNEJBPEPAPG_OFFSET))(this);
	}

	::System::String* ODILIACICNB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEOGCCMCEPI_ODILIACICNB_OFFSET))(this);
	}

	/*
	::NEOGCCMCEPI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NEOGCCMCEPI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NEOGCCMCEPI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 DDDBLDBLMPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NEOGCCMCEPI_DDDBLDBLMPJ_OFFSET))(this);
	}

	::System::Int32 GAHDPKBDOKJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NEOGCCMCEPI_GAHDPKBDOKJ_OFFSET))(this);
	}
};
