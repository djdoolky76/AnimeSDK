#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define NANCPAMDAKD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1AB77260)
#define NANCPAMDAKD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NANCPAMDAKD_GBPPDPFCCEO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NANCPAMDAKD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NANCPAMDAKD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NANCPAMDAKD_TypeDefinitionIndex = 14057;

struct alignas(4) NANCPAMDAKD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NANCPAMDAKD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NANCPAMDAKD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GBPPDPFCCEO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NANCPAMDAKD_GBPPDPFCCEO_OFFSET))(this);
	}

	/*
	::NANCPAMDAKD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NANCPAMDAKD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NANCPAMDAKD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NANCPAMDAKD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NANCPAMDAKD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NANCPAMDAKD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
