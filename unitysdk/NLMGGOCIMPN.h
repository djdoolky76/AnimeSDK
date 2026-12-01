#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NLMGGOCIMPN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NLMGGOCIMPN_GELBKKPPBGH_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define NLMGGOCIMPN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NLMGGOCIMPN_ODAAIOKOACM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NLMGGOCIMPN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NLMGGOCIMPN_TypeDefinitionIndex = 13314;

struct alignas(4) NLMGGOCIMPN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLMGGOCIMPN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NLMGGOCIMPN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* GELBKKPPBGH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLMGGOCIMPN_GELBKKPPBGH_OFFSET))(this);
	}

	::System::Int32 ODAAIOKOACM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLMGGOCIMPN_ODAAIOKOACM_OFFSET))(this);
	}

	/*
	::NLMGGOCIMPN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NLMGGOCIMPN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NLMGGOCIMPN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
