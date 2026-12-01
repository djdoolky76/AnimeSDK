#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define ENOMKFNOJBP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ENOMKFNOJBP_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ENOMKFNOJBP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ENOMKFNOJBP_KCFPDBLIEFC_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define ENOMKFNOJBP_KLNMDHJILOH_OFFSET UNITYSDK_OFFSET(0x79B490)
#define ENOMKFNOJBP_NIGGNODLECL_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define ENOMKFNOJBP_PDGGJPIMLCN_OFFSET UNITYSDK_OFFSET(0x79C250)
#define ENOMKFNOJBP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ENOMKFNOJBP_TypeDefinitionIndex = 17911;

struct alignas(4) ENOMKFNOJBP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENOMKFNOJBP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENOMKFNOJBP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 KCFPDBLIEFC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENOMKFNOJBP_KCFPDBLIEFC_OFFSET))(this);
	}

	::System::String* NIGGNODLECL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENOMKFNOJBP_NIGGNODLECL_OFFSET))(this);
	}

	::System::Int32 KLNMDHJILOH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENOMKFNOJBP_KLNMDHJILOH_OFFSET))(this);
	}

	/*
	::ENOMKFNOJBP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ENOMKFNOJBP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENOMKFNOJBP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENOMKFNOJBP_GCMLPAGIIPE_OFFSET))(this);
	}

	::System::Int32 PDGGJPIMLCN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENOMKFNOJBP_PDGGJPIMLCN_OFFSET))(this);
	}
};
