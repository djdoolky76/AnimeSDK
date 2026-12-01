#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MPBMJFHELON_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MPBMJFHELON_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MPBMJFHELON_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MPBMJFHELON_HFEPOICMAHJ_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define MPBMJFHELON_LLOBPPGDAOJ_OFFSET UNITYSDK_OFFSET(0x796130)
#define MPBMJFHELON_NGLDEHKJCNH_OFFSET UNITYSDK_OFFSET(0x79C250)
#define MPBMJFHELON_PNKEPLEEIHP_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define MPBMJFHELON___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MPBMJFHELON_TypeDefinitionIndex = 9918;

struct alignas(4) MPBMJFHELON
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPBMJFHELON_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MPBMJFHELON___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 PNKEPLEEIHP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPBMJFHELON_PNKEPLEEIHP_OFFSET))(this);
	}

	::System::Int32 NGLDEHKJCNH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPBMJFHELON_NGLDEHKJCNH_OFFSET))(this);
	}

	/*
	::MPBMJFHELON FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MPBMJFHELON(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MPBMJFHELON_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* HFEPOICMAHJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPBMJFHELON_HFEPOICMAHJ_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPBMJFHELON_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 LLOBPPGDAOJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPBMJFHELON_LLOBPPGDAOJ_OFFSET))(this);
	}
};
