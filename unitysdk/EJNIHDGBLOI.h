#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EJNIHDGBLOI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EJNIHDGBLOI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EJNIHDGBLOI_NBHKBBKNGCA_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define EJNIHDGBLOI_OPKJACGKLLM_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define EJNIHDGBLOI_PPLCOPFAPPD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EJNIHDGBLOI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EJNIHDGBLOI_TypeDefinitionIndex = 9769;

struct alignas(4) EJNIHDGBLOI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJNIHDGBLOI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EJNIHDGBLOI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OPKJACGKLLM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJNIHDGBLOI_OPKJACGKLLM_OFFSET))(this);
	}

	::System::String* NBHKBBKNGCA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJNIHDGBLOI_NBHKBBKNGCA_OFFSET))(this);
	}

	/*
	::EJNIHDGBLOI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EJNIHDGBLOI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EJNIHDGBLOI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 PPLCOPFAPPD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJNIHDGBLOI_PPLCOPFAPPD_OFFSET))(this);
	}
};
