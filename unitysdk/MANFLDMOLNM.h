#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define MANFLDMOLNM_ALMILPENDCL_OFFSET UNITYSDK_OFFSET(0x79B490)
#define MANFLDMOLNM_BDAKPCCIPEH_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define MANFLDMOLNM_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MANFLDMOLNM_CEMOMOHKBGF_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define MANFLDMOLNM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MANFLDMOLNM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MANFLDMOLNM_IOJFMMKEEIO_OFFSET UNITYSDK_OFFSET(0x79B640)
#define MANFLDMOLNM_LJELNOOMLMF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define MANFLDMOLNM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MANFLDMOLNM_TypeDefinitionIndex = 17619;

struct alignas(4) MANFLDMOLNM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MANFLDMOLNM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MANFLDMOLNM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ALMILPENDCL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MANFLDMOLNM_ALMILPENDCL_OFFSET))(this);
	}

	::System::Int32 BDAKPCCIPEH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MANFLDMOLNM_BDAKPCCIPEH_OFFSET))(this);
	}

	::System::Int32 CEMOMOHKBGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MANFLDMOLNM_CEMOMOHKBGF_OFFSET))(this);
	}

	/*
	::MANFLDMOLNM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MANFLDMOLNM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MANFLDMOLNM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MANFLDMOLNM_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 LJELNOOMLMF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MANFLDMOLNM_LJELNOOMLMF_OFFSET))(this);
	}

	::System::Int32 IOJFMMKEEIO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MANFLDMOLNM_IOJFMMKEEIO_OFFSET))(this);
	}
};
