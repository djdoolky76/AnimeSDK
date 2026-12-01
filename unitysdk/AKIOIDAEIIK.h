#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define AKIOIDAEIIK_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AKIOIDAEIIK_DJPMALKDPFH_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define AKIOIDAEIIK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AKIOIDAEIIK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AKIOIDAEIIK_HPHKJPOJEKN_OFFSET UNITYSDK_OFFSET(0x79C250)
#define AKIOIDAEIIK_OAANBJHLEEG_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define AKIOIDAEIIK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AKIOIDAEIIK_TypeDefinitionIndex = 17486;

struct alignas(4) AKIOIDAEIIK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKIOIDAEIIK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKIOIDAEIIK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OAANBJHLEEG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKIOIDAEIIK_OAANBJHLEEG_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKIOIDAEIIK_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 HPHKJPOJEKN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKIOIDAEIIK_HPHKJPOJEKN_OFFSET))(this);
	}

	/*
	::AKIOIDAEIIK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AKIOIDAEIIK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKIOIDAEIIK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 DJPMALKDPFH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKIOIDAEIIK_DJPMALKDPFH_OFFSET))(this);
	}
};
