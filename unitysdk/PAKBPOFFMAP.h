#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PAKBPOFFMAP_BNPJLLFLDKH_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define PAKBPOFFMAP_DCODFKOKGEL_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define PAKBPOFFMAP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PAKBPOFFMAP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PAKBPOFFMAP_GOILIDLAPJB_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define PAKBPOFFMAP_JKFBLGDJEFN_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PAKBPOFFMAP_MMOEKAAGILF_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define PAKBPOFFMAP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PAKBPOFFMAP_TypeDefinitionIndex = 12705;

struct alignas(4) PAKBPOFFMAP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKBPOFFMAP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PAKBPOFFMAP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 JKFBLGDJEFN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKBPOFFMAP_JKFBLGDJEFN_OFFSET))(this);
	}

	::System::String* MMOEKAAGILF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKBPOFFMAP_MMOEKAAGILF_OFFSET))(this);
	}

	::System::String* BNPJLLFLDKH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKBPOFFMAP_BNPJLLFLDKH_OFFSET))(this);
	}

	/*
	::PAKBPOFFMAP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PAKBPOFFMAP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PAKBPOFFMAP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* GOILIDLAPJB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKBPOFFMAP_GOILIDLAPJB_OFFSET))(this);
	}

	::System::String* DCODFKOKGEL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKBPOFFMAP_DCODFKOKGEL_OFFSET))(this);
	}
};
