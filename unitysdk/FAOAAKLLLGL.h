#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define FAOAAKLLLGL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1903F120)
#define FAOAAKLLLGL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FAOAAKLLLGL_DPGAEDAHBOA_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define FAOAAKLLLGL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FAOAAKLLLGL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FAOAAKLLLGL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FAOAAKLLLGL_TypeDefinitionIndex = 13815;

struct alignas(4) FAOAAKLLLGL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAOAAKLLLGL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FAOAAKLLLGL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FAOAAKLLLGL_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 DPGAEDAHBOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FAOAAKLLLGL_DPGAEDAHBOA_OFFSET))(this);
	}

	/*
	::FAOAAKLLLGL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FAOAAKLLLGL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FAOAAKLLLGL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FAOAAKLLLGL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FAOAAKLLLGL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FAOAAKLLLGL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
