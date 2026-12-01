#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CAHPCOPKHMA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1CF83780)
#define CAHPCOPKHMA_CCFMAPIAGPA_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define CAHPCOPKHMA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CAHPCOPKHMA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CAHPCOPKHMA_MJJDIDAPOCH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CAHPCOPKHMA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CAHPCOPKHMA_TypeDefinitionIndex = 15267;

struct alignas(4) CAHPCOPKHMA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CAHPCOPKHMA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CAHPCOPKHMA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::CAHPCOPKHMA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CAHPCOPKHMA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CAHPCOPKHMA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 MJJDIDAPOCH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CAHPCOPKHMA_MJJDIDAPOCH_OFFSET))(this);
	}

	::System::String* CCFMAPIAGPA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CAHPCOPKHMA_CCFMAPIAGPA_OFFSET))(this);
	}

	/*
	static ::CAHPCOPKHMA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CAHPCOPKHMA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CAHPCOPKHMA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
