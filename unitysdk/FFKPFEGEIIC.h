#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FFKPFEGEIIC_ACKOHGLEMNO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FFKPFEGEIIC_DJDFJACBILE_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define FFKPFEGEIIC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FFKPFEGEIIC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FFKPFEGEIIC_HIIDNBFAHEH_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define FFKPFEGEIIC_ICNLFGHDANE_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define FFKPFEGEIIC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FFKPFEGEIIC_TypeDefinitionIndex = 15357;

struct alignas(4) FFKPFEGEIIC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKPFEGEIIC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFKPFEGEIIC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 HIIDNBFAHEH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKPFEGEIIC_HIIDNBFAHEH_OFFSET))(this);
	}

	/*
	::FFKPFEGEIIC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FFKPFEGEIIC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFKPFEGEIIC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ACKOHGLEMNO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKPFEGEIIC_ACKOHGLEMNO_OFFSET))(this);
	}

	::System::String* DJDFJACBILE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKPFEGEIIC_DJDFJACBILE_OFFSET))(this);
	}

	::System::Int32 ICNLFGHDANE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKPFEGEIIC_ICNLFGHDANE_OFFSET))(this);
	}
};
