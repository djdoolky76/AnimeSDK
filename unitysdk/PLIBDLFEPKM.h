#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define PLIBDLFEPKM_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PLIBDLFEPKM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PLIBDLFEPKM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PLIBDLFEPKM_MLBJGNHDIJM_OFFSET UNITYSDK_OFFSET(0x79C250)
#define PLIBDLFEPKM_MLEMBMHOIHJ_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define PLIBDLFEPKM_NMDMGLFIOPE_OFFSET UNITYSDK_OFFSET(0x79B640)
#define PLIBDLFEPKM_OIBEKMDEAMD_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define PLIBDLFEPKM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PLIBDLFEPKM_TypeDefinitionIndex = 11499;

struct alignas(4) PLIBDLFEPKM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLIBDLFEPKM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PLIBDLFEPKM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PLIBDLFEPKM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PLIBDLFEPKM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PLIBDLFEPKM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NMDMGLFIOPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLIBDLFEPKM_NMDMGLFIOPE_OFFSET))(this);
	}

	::System::Int32 OIBEKMDEAMD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLIBDLFEPKM_OIBEKMDEAMD_OFFSET))(this);
	}

	::System::Int32 MLBJGNHDIJM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLIBDLFEPKM_MLBJGNHDIJM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLIBDLFEPKM_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 MLEMBMHOIHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLIBDLFEPKM_MLEMBMHOIHJ_OFFSET))(this);
	}
};
