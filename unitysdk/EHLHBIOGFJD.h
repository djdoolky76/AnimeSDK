#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EHLHBIOGFJD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EHLHBIOGFJD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EHLHBIOGFJD_MMOEKAAGILF_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define EHLHBIOGFJD_NDIOLDKJCGG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EHLHBIOGFJD_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define EHLHBIOGFJD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EHLHBIOGFJD_TypeDefinitionIndex = 16391;

struct alignas(4) EHLHBIOGFJD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHLHBIOGFJD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EHLHBIOGFJD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::EHLHBIOGFJD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EHLHBIOGFJD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EHLHBIOGFJD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EHLHBIOGFJD_NENCLCNECHM_OFFSET))(this);
	}

	::System::String* MMOEKAAGILF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHLHBIOGFJD_MMOEKAAGILF_OFFSET))(this);
	}

	::System::Int32 NDIOLDKJCGG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EHLHBIOGFJD_NDIOLDKJCGG_OFFSET))(this);
	}
};
