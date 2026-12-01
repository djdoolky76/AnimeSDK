#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BKMJGOBOBEP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BKMJGOBOBEP_CMKABOCLELL_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define BKMJGOBOBEP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BKMJGOBOBEP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BKMJGOBOBEP_KPOGINOEEND_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define BKMJGOBOBEP_MNBICEOLDMJ_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define BKMJGOBOBEP_NINNPMIBLDB_OFFSET UNITYSDK_OFFSET(0x79B490)
#define BKMJGOBOBEP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BKMJGOBOBEP_TypeDefinitionIndex = 11675;

struct alignas(4) BKMJGOBOBEP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKMJGOBOBEP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BKMJGOBOBEP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKMJGOBOBEP_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 NINNPMIBLDB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKMJGOBOBEP_NINNPMIBLDB_OFFSET))(this);
	}

	/*
	::BKMJGOBOBEP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BKMJGOBOBEP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BKMJGOBOBEP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 KPOGINOEEND()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKMJGOBOBEP_KPOGINOEEND_OFFSET))(this);
	}

	::System::Int32 CMKABOCLELL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKMJGOBOBEP_CMKABOCLELL_OFFSET))(this);
	}

	::System::String* MNBICEOLDMJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKMJGOBOBEP_MNBICEOLDMJ_OFFSET))(this);
	}
};
