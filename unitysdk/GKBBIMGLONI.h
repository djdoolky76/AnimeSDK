#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GKBBIMGLONI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GKBBIMGLONI_FNHOKMJFMIE_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define GKBBIMGLONI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GKBBIMGLONI_INFICKIJKJN_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define GKBBIMGLONI_MJMECCMLEGG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GKBBIMGLONI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GKBBIMGLONI_TypeDefinitionIndex = 10480;

struct alignas(4) GKBBIMGLONI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKBBIMGLONI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKBBIMGLONI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 INFICKIJKJN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKBBIMGLONI_INFICKIJKJN_OFFSET))(this);
	}

	::System::String* FNHOKMJFMIE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKBBIMGLONI_FNHOKMJFMIE_OFFSET))(this);
	}

	::System::Int32 MJMECCMLEGG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKBBIMGLONI_MJMECCMLEGG_OFFSET))(this);
	}

	/*
	::GKBBIMGLONI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GKBBIMGLONI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKBBIMGLONI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
