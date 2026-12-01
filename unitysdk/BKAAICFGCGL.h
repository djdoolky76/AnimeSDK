#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BKAAICFGCGL_DALKBNELOKO_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define BKAAICFGCGL_EHGLIFACIEL_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define BKAAICFGCGL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BKAAICFGCGL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BKAAICFGCGL_KIPPFCKFLPA_OFFSET UNITYSDK_OFFSET(0x79C250)
#define BKAAICFGCGL_OHAKGONPADL_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define BKAAICFGCGL_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BKAAICFGCGL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BKAAICFGCGL_TypeDefinitionIndex = 10479;

struct alignas(4) BKAAICFGCGL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKAAICFGCGL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BKAAICFGCGL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OHAKGONPADL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKAAICFGCGL_OHAKGONPADL_OFFSET))(this);
	}

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKAAICFGCGL_OOKEEBOKIJF_OFFSET))(this);
	}

	::System::String* DALKBNELOKO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKAAICFGCGL_DALKBNELOKO_OFFSET))(this);
	}

	/*
	::BKAAICFGCGL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BKAAICFGCGL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BKAAICFGCGL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 KIPPFCKFLPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKAAICFGCGL_KIPPFCKFLPA_OFFSET))(this);
	}

	::System::Int32 EHGLIFACIEL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKAAICFGCGL_EHGLIFACIEL_OFFSET))(this);
	}
};
