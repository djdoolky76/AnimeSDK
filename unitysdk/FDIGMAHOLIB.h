#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define FDIGMAHOLIB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FDIGMAHOLIB_CIGGHAKEPGA_OFFSET UNITYSDK_OFFSET(0x79B350)
#define FDIGMAHOLIB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FDIGMAHOLIB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FDIGMAHOLIB_HJIKDCIKLPD_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define FDIGMAHOLIB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FDIGMAHOLIB_TypeDefinitionIndex = 17065;

struct alignas(4) FDIGMAHOLIB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDIGMAHOLIB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FDIGMAHOLIB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDIGMAHOLIB_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::FDIGMAHOLIB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FDIGMAHOLIB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FDIGMAHOLIB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean CIGGHAKEPGA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FDIGMAHOLIB_CIGGHAKEPGA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 HJIKDCIKLPD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDIGMAHOLIB_HJIKDCIKLPD_OFFSET))(this);
	}
};
