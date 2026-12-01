#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define NOONAKOFNMN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NOONAKOFNMN_GBPPDPFCCEO_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define NOONAKOFNMN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NOONAKOFNMN_ICEABOBDOHD_OFFSET UNITYSDK_OFFSET(0x79C250)
#define NOONAKOFNMN_JCEABKIKGJO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NOONAKOFNMN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NOONAKOFNMN_TypeDefinitionIndex = 15836;

struct alignas(4) NOONAKOFNMN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOONAKOFNMN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NOONAKOFNMN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 JCEABKIKGJO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOONAKOFNMN_JCEABKIKGJO_OFFSET))(this);
	}

	/*
	::NOONAKOFNMN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NOONAKOFNMN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NOONAKOFNMN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GBPPDPFCCEO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOONAKOFNMN_GBPPDPFCCEO_OFFSET))(this);
	}

	::System::Int32 ICEABOBDOHD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOONAKOFNMN_ICEABOBDOHD_OFFSET))(this);
	}
};
