#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define GCGIDPCPLLK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1904B840)
#define GCGIDPCPLLK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GCGIDPCPLLK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GCGIDPCPLLK_GPCDGFHCPMK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define GCGIDPCPLLK_JCHCJDHLDED_OFFSET UNITYSDK_OFFSET(0x79C250)
#define GCGIDPCPLLK_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GCGIDPCPLLK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GCGIDPCPLLK_TypeDefinitionIndex = 9412;

struct alignas(4) GCGIDPCPLLK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCGIDPCPLLK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GCGIDPCPLLK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GCGIDPCPLLK_OOKEEBOKIJF_OFFSET))(this);
	}

	/*
	static ::GCGIDPCPLLK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GCGIDPCPLLK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GCGIDPCPLLK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::GCGIDPCPLLK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GCGIDPCPLLK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GCGIDPCPLLK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 JCHCJDHLDED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GCGIDPCPLLK_JCHCJDHLDED_OFFSET))(this);
	}

	::System::Int32 GPCDGFHCPMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GCGIDPCPLLK_GPCDGFHCPMK_OFFSET))(this);
	}
};
