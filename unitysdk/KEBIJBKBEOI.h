#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define KEBIJBKBEOI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16C50A60)
#define KEBIJBKBEOI_DBOKIPMGMKK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KEBIJBKBEOI_DGNINLLJOIJ_OFFSET UNITYSDK_OFFSET(0x79B640)
#define KEBIJBKBEOI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KEBIJBKBEOI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KEBIJBKBEOI_LCHFEJBIEJB_OFFSET UNITYSDK_OFFSET(0x79F990)
#define KEBIJBKBEOI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KEBIJBKBEOI_TypeDefinitionIndex = 11456;

struct alignas(4) KEBIJBKBEOI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEBIJBKBEOI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KEBIJBKBEOI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 DBOKIPMGMKK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEBIJBKBEOI_DBOKIPMGMKK_OFFSET))(this);
	}

	::System::Int32 LCHFEJBIEJB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEBIJBKBEOI_LCHFEJBIEJB_OFFSET))(this);
	}

	/*
	::KEBIJBKBEOI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KEBIJBKBEOI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KEBIJBKBEOI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 DGNINLLJOIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEBIJBKBEOI_DGNINLLJOIJ_OFFSET))(this);
	}

	/*
	static ::KEBIJBKBEOI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KEBIJBKBEOI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KEBIJBKBEOI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
