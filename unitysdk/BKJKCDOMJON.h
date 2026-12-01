#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BKJKCDOMJON_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BKJKCDOMJON_CLPFDKPJPJI_OFFSET UNITYSDK_OFFSET(0x79B490)
#define BKJKCDOMJON_ELPCOOPBIDK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define BKJKCDOMJON_FCPKIOIJPPO_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define BKJKCDOMJON_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BKJKCDOMJON_FKMEHPBLKOF_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define BKJKCDOMJON_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BKJKCDOMJON_LHKFNIPJIAM_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define BKJKCDOMJON___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BKJKCDOMJON_TypeDefinitionIndex = 17893;

struct alignas(4) BKJKCDOMJON
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKJKCDOMJON_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BKJKCDOMJON___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELPCOOPBIDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKJKCDOMJON_ELPCOOPBIDK_OFFSET))(this);
	}

	::System::String* FKMEHPBLKOF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKJKCDOMJON_FKMEHPBLKOF_OFFSET))(this);
	}

	::System::Int32 FCPKIOIJPPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKJKCDOMJON_FCPKIOIJPPO_OFFSET))(this);
	}

	::System::Int32 CLPFDKPJPJI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKJKCDOMJON_CLPFDKPJPJI_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKJKCDOMJON_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::BKJKCDOMJON FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BKJKCDOMJON(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BKJKCDOMJON_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 LHKFNIPJIAM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKJKCDOMJON_LHKFNIPJIAM_OFFSET))(this);
	}
};
