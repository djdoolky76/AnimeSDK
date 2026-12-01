#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define EFCCDGLNEAH_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EFCCDGLNEAH_CIGGHAKEPGA_OFFSET UNITYSDK_OFFSET(0x79B350)
#define EFCCDGLNEAH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EFCCDGLNEAH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EFCCDGLNEAH_HJIKDCIKLPD_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define EFCCDGLNEAH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EFCCDGLNEAH_TypeDefinitionIndex = 15345;

struct alignas(4) EFCCDGLNEAH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFCCDGLNEAH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EFCCDGLNEAH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean CIGGHAKEPGA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + EFCCDGLNEAH_CIGGHAKEPGA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFCCDGLNEAH_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::EFCCDGLNEAH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EFCCDGLNEAH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EFCCDGLNEAH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 HJIKDCIKLPD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFCCDGLNEAH_HJIKDCIKLPD_OFFSET))(this);
	}
};
