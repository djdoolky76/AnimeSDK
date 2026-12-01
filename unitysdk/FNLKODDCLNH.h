#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FNLKODDCLNH_CGBBAKGFFMI_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FNLKODDCLNH_EMHMKCDIHBD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define FNLKODDCLNH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FNLKODDCLNH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FNLKODDCLNH_HFFCNCGPLLL_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define FNLKODDCLNH_NIJPAFHMNNN_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define FNLKODDCLNH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FNLKODDCLNH_TypeDefinitionIndex = 14453;

struct alignas(4) FNLKODDCLNH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLKODDCLNH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FNLKODDCLNH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 CGBBAKGFFMI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLKODDCLNH_CGBBAKGFFMI_OFFSET))(this);
	}

	::System::Int32 EMHMKCDIHBD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLKODDCLNH_EMHMKCDIHBD_OFFSET))(this);
	}

	/*
	::FNLKODDCLNH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FNLKODDCLNH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FNLKODDCLNH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* NIJPAFHMNNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLKODDCLNH_NIJPAFHMNNN_OFFSET))(this);
	}

	::System::String* HFFCNCGPLLL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLKODDCLNH_HFFCNCGPLLL_OFFSET))(this);
	}
};
