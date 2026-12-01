#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PPECIAAHFJG.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }

#define KKHIFPLMFJB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18069EC0)
#define KKHIFPLMFJB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KKHIFPLMFJB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KKHIFPLMFJB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KKHIFPLMFJB_OMBJAEHMHNG_OFFSET UNITYSDK_OFFSET(0x7B8140)
#define KKHIFPLMFJB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KKHIFPLMFJB_TypeDefinitionIndex = 9884;

struct alignas(4) KKHIFPLMFJB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKHIFPLMFJB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KKHIFPLMFJB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KKHIFPLMFJB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KKHIFPLMFJB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KKHIFPLMFJB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::KKHIFPLMFJB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KKHIFPLMFJB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KKHIFPLMFJB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKHIFPLMFJB_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Nullable_1<::PPECIAAHFJG> OMBJAEHMHNG()
	{
		return ((::System::Nullable_1<::PPECIAAHFJG>(*)(::PVOID))((::PBYTE)hIl2Cpp + KKHIFPLMFJB_OMBJAEHMHNG_OFFSET))(this);
	}
};
