#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Struct.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define AHEKEELBEGI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AHEKEELBEGI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AHEKEELBEGI_ILLIJAOGPLJ_OFFSET UNITYSDK_OFFSET(0x7AA270)
#define AHEKEELBEGI_PHBGMEMPGLG_OFFSET UNITYSDK_OFFSET(0x7AA240)
#define AHEKEELBEGI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AHEKEELBEGI_TypeDefinitionIndex = 10235;

struct alignas(4) AHEKEELBEGI
{
	::FlatBuffers::Struct AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEKEELBEGI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHEKEELBEGI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ILLIJAOGPLJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEKEELBEGI_ILLIJAOGPLJ_OFFSET))(this);
	}

	::System::Int32 PHBGMEMPGLG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEKEELBEGI_PHBGMEMPGLG_OFFSET))(this);
	}

	/*
	::AHEKEELBEGI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AHEKEELBEGI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHEKEELBEGI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
