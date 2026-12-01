#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define HAHPDGGGMNM_CCDILGJKPPF_OFFSET UNITYSDK_OFFSET(0x79C250)
#define HAHPDGGGMNM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HAHPDGGGMNM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HAHPDGGGMNM_HLADBEOHOOB_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define HAHPDGGGMNM_JBAEFAGPGOB_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define HAHPDGGGMNM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HAHPDGGGMNM_TypeDefinitionIndex = 10219;

struct alignas(4) HAHPDGGGMNM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAHPDGGGMNM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HAHPDGGGMNM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::HAHPDGGGMNM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HAHPDGGGMNM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HAHPDGGGMNM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 CCDILGJKPPF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAHPDGGGMNM_CCDILGJKPPF_OFFSET))(this);
	}

	::System::Int32 JBAEFAGPGOB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAHPDGGGMNM_JBAEFAGPGOB_OFFSET))(this);
	}

	::System::Int32 HLADBEOHOOB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAHPDGGGMNM_HLADBEOHOOB_OFFSET))(this);
	}
};
