#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EODANKAFBLF_AJNAHEHEHMH_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define EODANKAFBLF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EODANKAFBLF_GACNMPPNNMB_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define EODANKAFBLF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EODANKAFBLF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EODANKAFBLF_TypeDefinitionIndex = 16923;

struct alignas(4) EODANKAFBLF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EODANKAFBLF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EODANKAFBLF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* AJNAHEHEHMH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EODANKAFBLF_AJNAHEHEHMH_OFFSET))(this);
	}

	/*
	::EODANKAFBLF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EODANKAFBLF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EODANKAFBLF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* GACNMPPNNMB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EODANKAFBLF_GACNMPPNNMB_OFFSET))(this);
	}
};
