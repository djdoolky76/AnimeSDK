#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define MBJCCHBACGK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MBJCCHBACGK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MBJCCHBACGK_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MBJCCHBACGK_MOGHOMGBNFN_OFFSET UNITYSDK_OFFSET(0x79C250)
#define MBJCCHBACGK_PIOPLOCOANO_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define MBJCCHBACGK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MBJCCHBACGK_TypeDefinitionIndex = 14796;

struct alignas(4) MBJCCHBACGK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBJCCHBACGK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MBJCCHBACGK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBJCCHBACGK_HMDEJPBEHFP_OFFSET))(this);
	}

	/*
	::MBJCCHBACGK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MBJCCHBACGK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MBJCCHBACGK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 MOGHOMGBNFN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBJCCHBACGK_MOGHOMGBNFN_OFFSET))(this);
	}

	::System::Int32 PIOPLOCOANO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBJCCHBACGK_PIOPLOCOANO_OFFSET))(this);
	}
};
