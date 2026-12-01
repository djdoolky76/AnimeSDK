#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define KFGDDFDKHMI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KFGDDFDKHMI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KFGDDFDKHMI_LAMHOGFALHN_OFFSET UNITYSDK_OFFSET(0x79C250)
#define KFGDDFDKHMI_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KFGDDFDKHMI_OOLKMINFIBL_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define KFGDDFDKHMI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KFGDDFDKHMI_TypeDefinitionIndex = 12069;

struct alignas(4) KFGDDFDKHMI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFGDDFDKHMI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KFGDDFDKHMI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OOLKMINFIBL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFGDDFDKHMI_OOLKMINFIBL_OFFSET))(this);
	}

	::System::Int32 LAMHOGFALHN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFGDDFDKHMI_LAMHOGFALHN_OFFSET))(this);
	}

	/*
	::KFGDDFDKHMI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KFGDDFDKHMI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KFGDDFDKHMI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFGDDFDKHMI_OOKEEBOKIJF_OFFSET))(this);
	}
};
