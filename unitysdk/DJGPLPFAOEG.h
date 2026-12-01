#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DJGPLPFAOEG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1A6B51F0)
#define DJGPLPFAOEG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DJGPLPFAOEG_GBGGMLINGHB_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define DJGPLPFAOEG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DJGPLPFAOEG_IFHAJGFAEGN_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define DJGPLPFAOEG_PKCCGEIPGLL_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DJGPLPFAOEG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DJGPLPFAOEG_TypeDefinitionIndex = 14157;

struct alignas(4) DJGPLPFAOEG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJGPLPFAOEG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJGPLPFAOEG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DJGPLPFAOEG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DJGPLPFAOEG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DJGPLPFAOEG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 PKCCGEIPGLL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJGPLPFAOEG_PKCCGEIPGLL_OFFSET))(this);
	}

	::System::String* IFHAJGFAEGN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJGPLPFAOEG_IFHAJGFAEGN_OFFSET))(this);
	}

	::System::String* GBGGMLINGHB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJGPLPFAOEG_GBGGMLINGHB_OFFSET))(this);
	}

	/*
	::DJGPLPFAOEG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DJGPLPFAOEG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJGPLPFAOEG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
