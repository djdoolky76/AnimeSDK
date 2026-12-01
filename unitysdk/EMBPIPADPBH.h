#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define EMBPIPADPBH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x15364610)
#define EMBPIPADPBH_ECNPMJODOCK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EMBPIPADPBH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EMBPIPADPBH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EMBPIPADPBH_PEABOPKIMFI_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define EMBPIPADPBH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EMBPIPADPBH_TypeDefinitionIndex = 11044;

struct alignas(4) EMBPIPADPBH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMBPIPADPBH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EMBPIPADPBH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::EMBPIPADPBH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EMBPIPADPBH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EMBPIPADPBH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 ECNPMJODOCK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMBPIPADPBH_ECNPMJODOCK_OFFSET))(this);
	}

	::System::Int32 PEABOPKIMFI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMBPIPADPBH_PEABOPKIMFI_OFFSET))(this);
	}

	/*
	::EMBPIPADPBH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EMBPIPADPBH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EMBPIPADPBH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
