#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KGKDIHAEMEL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KGKDIHAEMEL_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define KGKDIHAEMEL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KGKDIHAEMEL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KGKDIHAEMEL_MBOKMHLKLBJ_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define KGKDIHAEMEL_NGNGEILAIJN_OFFSET UNITYSDK_OFFSET(0x79C250)
#define KGKDIHAEMEL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KGKDIHAEMEL_TypeDefinitionIndex = 13618;

struct alignas(4) KGKDIHAEMEL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGKDIHAEMEL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KGKDIHAEMEL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 NGNGEILAIJN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGKDIHAEMEL_NGNGEILAIJN_OFFSET))(this);
	}

	/*
	::KGKDIHAEMEL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KGKDIHAEMEL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KGKDIHAEMEL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* MBOKMHLKLBJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGKDIHAEMEL_MBOKMHLKLBJ_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGKDIHAEMEL_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGKDIHAEMEL_BHPEICEOEGE_OFFSET))(this);
	}
};
