#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LACGJDCONOF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LACGJDCONOF_EEIHBNAECHC_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define LACGJDCONOF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LACGJDCONOF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LACGJDCONOF_LKPKJCJHEIL_OFFSET UNITYSDK_OFFSET(0x79C250)
#define LACGJDCONOF_MDLJENGNDCL_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define LACGJDCONOF_NNPCMENPNHA_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define LACGJDCONOF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LACGJDCONOF_TypeDefinitionIndex = 15709;

struct alignas(4) LACGJDCONOF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LACGJDCONOF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LACGJDCONOF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 LKPKJCJHEIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LACGJDCONOF_LKPKJCJHEIL_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LACGJDCONOF_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean EEIHBNAECHC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LACGJDCONOF_EEIHBNAECHC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* MDLJENGNDCL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LACGJDCONOF_MDLJENGNDCL_OFFSET))(this);
	}

	/*
	::LACGJDCONOF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LACGJDCONOF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LACGJDCONOF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NNPCMENPNHA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LACGJDCONOF_NNPCMENPNHA_OFFSET))(this);
	}
};
