#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HJMNGNOEIBP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HJMNGNOEIBP_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define HJMNGNOEIBP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HJMNGNOEIBP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HJMNGNOEIBP_LBCEMCNGJAM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define HJMNGNOEIBP_PBDLFLIIBGL_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define HJMNGNOEIBP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HJMNGNOEIBP_TypeDefinitionIndex = 13289;

struct alignas(4) HJMNGNOEIBP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJMNGNOEIBP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJMNGNOEIBP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::HJMNGNOEIBP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HJMNGNOEIBP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJMNGNOEIBP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 PBDLFLIIBGL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJMNGNOEIBP_PBDLFLIIBGL_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJMNGNOEIBP_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* LBCEMCNGJAM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJMNGNOEIBP_LBCEMCNGJAM_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJMNGNOEIBP_ELNBPOACCMK_OFFSET))(this);
	}
};
