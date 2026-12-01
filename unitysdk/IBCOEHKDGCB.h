#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define IBCOEHKDGCB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x176FA5D0)
#define IBCOEHKDGCB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IBCOEHKDGCB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IBCOEHKDGCB_FOGFACAOHCM_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define IBCOEHKDGCB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IBCOEHKDGCB_MBDJEGKABAO_OFFSET UNITYSDK_OFFSET(0x79B640)
#define IBCOEHKDGCB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IBCOEHKDGCB_TypeDefinitionIndex = 12145;

struct alignas(4) IBCOEHKDGCB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBCOEHKDGCB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBCOEHKDGCB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::IBCOEHKDGCB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IBCOEHKDGCB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBCOEHKDGCB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 MBDJEGKABAO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBCOEHKDGCB_MBDJEGKABAO_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBCOEHKDGCB_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::IBCOEHKDGCB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IBCOEHKDGCB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IBCOEHKDGCB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 FOGFACAOHCM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBCOEHKDGCB_FOGFACAOHCM_OFFSET))(this);
	}
};
