#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define BAOGANPEKBC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1909F1E0)
#define BAOGANPEKBC_ENACMNAMMGF_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define BAOGANPEKBC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BAOGANPEKBC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BAOGANPEKBC_KNJDNDKOMCB_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BAOGANPEKBC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BAOGANPEKBC_TypeDefinitionIndex = 10282;

struct alignas(4) BAOGANPEKBC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAOGANPEKBC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BAOGANPEKBC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::BAOGANPEKBC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BAOGANPEKBC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BAOGANPEKBC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::BAOGANPEKBC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BAOGANPEKBC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BAOGANPEKBC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 KNJDNDKOMCB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BAOGANPEKBC_KNJDNDKOMCB_OFFSET))(this);
	}

	::System::Int32 ENACMNAMMGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BAOGANPEKBC_ENACMNAMMGF_OFFSET))(this);
	}
};
