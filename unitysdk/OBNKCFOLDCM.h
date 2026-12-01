#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OBNKCFOLDCM_BCGKGIPBDLC_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define OBNKCFOLDCM_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OBNKCFOLDCM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OBNKCFOLDCM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OBNKCFOLDCM_NFDEPNOBLBM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define OBNKCFOLDCM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OBNKCFOLDCM_TypeDefinitionIndex = 13174;

struct alignas(4) OBNKCFOLDCM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNKCFOLDCM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBNKCFOLDCM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNKCFOLDCM_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::OBNKCFOLDCM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OBNKCFOLDCM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBNKCFOLDCM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* BCGKGIPBDLC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNKCFOLDCM_BCGKGIPBDLC_OFFSET))(this);
	}

	::System::String* NFDEPNOBLBM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNKCFOLDCM_NFDEPNOBLBM_OFFSET))(this);
	}
};
