#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define BPHIHLHCAEP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BPHIHLHCAEP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BPHIHLHCAEP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BPHIHLHCAEP_IDOJODNCOPE_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define BPHIHLHCAEP_LINMOELLCMB_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define BPHIHLHCAEP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BPHIHLHCAEP_TypeDefinitionIndex = 17855;

struct alignas(4) BPHIHLHCAEP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPHIHLHCAEP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BPHIHLHCAEP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 LINMOELLCMB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BPHIHLHCAEP_LINMOELLCMB_OFFSET))(this);
	}

	::System::Int32 IDOJODNCOPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BPHIHLHCAEP_IDOJODNCOPE_OFFSET))(this);
	}

	/*
	::BPHIHLHCAEP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BPHIHLHCAEP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BPHIHLHCAEP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BPHIHLHCAEP_BHPEICEOEGE_OFFSET))(this);
	}
};
