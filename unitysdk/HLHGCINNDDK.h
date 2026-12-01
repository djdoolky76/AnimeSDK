#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define HLHGCINNDDK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x188FC9F0)
#define HLHGCINNDDK_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HLHGCINNDDK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HLHGCINNDDK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HLHGCINNDDK_HILKGENHAHH_OFFSET UNITYSDK_OFFSET(0x79C250)
#define HLHGCINNDDK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HLHGCINNDDK_TypeDefinitionIndex = 9584;

struct alignas(4) HLHGCINNDDK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLHGCINNDDK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HLHGCINNDDK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::HLHGCINNDDK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HLHGCINNDDK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HLHGCINNDDK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HLHGCINNDDK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HLHGCINNDDK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HLHGCINNDDK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLHGCINNDDK_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 HILKGENHAHH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLHGCINNDDK_HILKGENHAHH_OFFSET))(this);
	}
};
