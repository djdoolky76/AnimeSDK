#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MMFBNLNCCJD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1DA054F0)
#define MMFBNLNCCJD_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MMFBNLNCCJD_DEMICBDPBLE_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define MMFBNLNCCJD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MMFBNLNCCJD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MMFBNLNCCJD_KDCMHBHAMPC_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define MMFBNLNCCJD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MMFBNLNCCJD_TypeDefinitionIndex = 17169;

struct alignas(4) MMFBNLNCCJD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMFBNLNCCJD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MMFBNLNCCJD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMFBNLNCCJD_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::MMFBNLNCCJD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MMFBNLNCCJD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MMFBNLNCCJD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::MMFBNLNCCJD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MMFBNLNCCJD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MMFBNLNCCJD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* KDCMHBHAMPC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMFBNLNCCJD_KDCMHBHAMPC_OFFSET))(this);
	}

	::System::Int32 DEMICBDPBLE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMFBNLNCCJD_DEMICBDPBLE_OFFSET))(this);
	}
};
