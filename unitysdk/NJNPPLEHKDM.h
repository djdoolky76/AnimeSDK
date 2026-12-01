#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define NJNPPLEHKDM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1EB3BBF0)
#define NJNPPLEHKDM_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NJNPPLEHKDM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NJNPPLEHKDM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NJNPPLEHKDM_JNMNEFIEEOA_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define NJNPPLEHKDM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NJNPPLEHKDM_TypeDefinitionIndex = 14569;

struct alignas(4) NJNPPLEHKDM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJNPPLEHKDM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NJNPPLEHKDM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NJNPPLEHKDM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NJNPPLEHKDM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NJNPPLEHKDM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::NJNPPLEHKDM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NJNPPLEHKDM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NJNPPLEHKDM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 JNMNEFIEEOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJNPPLEHKDM_JNMNEFIEEOA_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJNPPLEHKDM_BHPEICEOEGE_OFFSET))(this);
	}
};
