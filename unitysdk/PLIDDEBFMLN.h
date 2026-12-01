#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOJAPGEJOHM.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PLIDDEBFMLN_AIDOODBGFGF_OFFSET UNITYSDK_OFFSET(0x7A8CF0)
#define PLIDDEBFMLN_EIIJKDEPGEI_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define PLIDDEBFMLN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PLIDDEBFMLN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PLIDDEBFMLN_MNMOBEKIGJP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PLIDDEBFMLN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PLIDDEBFMLN_TypeDefinitionIndex = 11449;

struct alignas(4) PLIDDEBFMLN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLIDDEBFMLN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PLIDDEBFMLN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* EIIJKDEPGEI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLIDDEBFMLN_EIIJKDEPGEI_OFFSET))(this);
	}

	/*
	::PLIDDEBFMLN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PLIDDEBFMLN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PLIDDEBFMLN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 MNMOBEKIGJP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLIDDEBFMLN_MNMOBEKIGJP_OFFSET))(this);
	}

	::BOJAPGEJOHM AIDOODBGFGF()
	{
		return ((::BOJAPGEJOHM(*)(::PVOID))((::PBYTE)hIl2Cpp + PLIDDEBFMLN_AIDOODBGFGF_OFFSET))(this);
	}
};
