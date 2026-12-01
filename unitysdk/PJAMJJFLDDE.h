#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define PJAMJJFLDDE_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PJAMJJFLDDE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PJAMJJFLDDE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PJAMJJFLDDE_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define PJAMJJFLDDE_MOGHOMGBNFN_OFFSET UNITYSDK_OFFSET(0x79C250)
#define PJAMJJFLDDE_PIOPLOCOANO_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define PJAMJJFLDDE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PJAMJJFLDDE_TypeDefinitionIndex = 9270;

struct alignas(4) PJAMJJFLDDE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAMJJFLDDE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PJAMJJFLDDE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAMJJFLDDE_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 PIOPLOCOANO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAMJJFLDDE_PIOPLOCOANO_OFFSET))(this);
	}

	::System::Int32 MOGHOMGBNFN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAMJJFLDDE_MOGHOMGBNFN_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAMJJFLDDE_HMDEJPBEHFP_OFFSET))(this);
	}

	/*
	::PJAMJJFLDDE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PJAMJJFLDDE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PJAMJJFLDDE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
