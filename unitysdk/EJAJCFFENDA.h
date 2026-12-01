#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Struct.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define EJAJCFFENDA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EJAJCFFENDA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EJAJCFFENDA_HLKGMCBKMJE_OFFSET UNITYSDK_OFFSET(0x7AA240)
#define EJAJCFFENDA_NBEMCIIHMMO_OFFSET UNITYSDK_OFFSET(0x7AA270)
#define EJAJCFFENDA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EJAJCFFENDA_TypeDefinitionIndex = 11988;

struct alignas(4) EJAJCFFENDA
{
	::FlatBuffers::Struct AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJAJCFFENDA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EJAJCFFENDA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 HLKGMCBKMJE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJAJCFFENDA_HLKGMCBKMJE_OFFSET))(this);
	}

	::System::Int32 NBEMCIIHMMO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJAJCFFENDA_NBEMCIIHMMO_OFFSET))(this);
	}

	/*
	::EJAJCFFENDA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EJAJCFFENDA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EJAJCFFENDA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
