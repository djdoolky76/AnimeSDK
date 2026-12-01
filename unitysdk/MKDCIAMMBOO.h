#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MKDCIAMMBOO_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MKDCIAMMBOO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MKDCIAMMBOO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MKDCIAMMBOO_IBLIIDJHPCK_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define MKDCIAMMBOO_PDFGGPAJLIF_OFFSET UNITYSDK_OFFSET(0x79C250)
#define MKDCIAMMBOO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MKDCIAMMBOO_TypeDefinitionIndex = 10078;

struct alignas(4) MKDCIAMMBOO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKDCIAMMBOO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MKDCIAMMBOO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 PDFGGPAJLIF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKDCIAMMBOO_PDFGGPAJLIF_OFFSET))(this);
	}

	/*
	::MKDCIAMMBOO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MKDCIAMMBOO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MKDCIAMMBOO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKDCIAMMBOO_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* IBLIIDJHPCK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKDCIAMMBOO_IBLIIDJHPCK_OFFSET))(this);
	}
};
