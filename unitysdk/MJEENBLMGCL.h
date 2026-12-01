#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MJEENBLMGCL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17C5B990)
#define MJEENBLMGCL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MJEENBLMGCL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MJEENBLMGCL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MJEENBLMGCL_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define MJEENBLMGCL_NIOHJPKCECB_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define MJEENBLMGCL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MJEENBLMGCL_TypeDefinitionIndex = 12944;

struct alignas(4) MJEENBLMGCL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJEENBLMGCL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MJEENBLMGCL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::MJEENBLMGCL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MJEENBLMGCL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MJEENBLMGCL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MJEENBLMGCL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MJEENBLMGCL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MJEENBLMGCL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJEENBLMGCL_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Int32 NIOHJPKCECB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MJEENBLMGCL_NIOHJPKCECB_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MJEENBLMGCL_BHPEICEOEGE_OFFSET))(this);
	}
};
