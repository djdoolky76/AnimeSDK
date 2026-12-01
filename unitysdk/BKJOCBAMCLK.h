#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BKJOCBAMCLK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x149D2670)
#define BKJOCBAMCLK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BKJOCBAMCLK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BKJOCBAMCLK_IINKKPDJDKC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BKJOCBAMCLK_PHGFOEFOAEE_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define BKJOCBAMCLK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BKJOCBAMCLK_TypeDefinitionIndex = 17903;

struct alignas(4) BKJOCBAMCLK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKJOCBAMCLK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BKJOCBAMCLK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::BKJOCBAMCLK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BKJOCBAMCLK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BKJOCBAMCLK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* PHGFOEFOAEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKJOCBAMCLK_PHGFOEFOAEE_OFFSET))(this);
	}

	::System::Int32 IINKKPDJDKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKJOCBAMCLK_IINKKPDJDKC_OFFSET))(this);
	}

	/*
	::BKJOCBAMCLK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BKJOCBAMCLK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BKJOCBAMCLK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
