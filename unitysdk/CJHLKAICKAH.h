#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CJHLKAICKAH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x190B4180)
#define CJHLKAICKAH_EBBLKEBNMJL_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define CJHLKAICKAH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CJHLKAICKAH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CJHLKAICKAH_JLHDAEKDDHC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CJHLKAICKAH_PCHAHAGKCAC_OFFSET UNITYSDK_OFFSET(0x79F990)
#define CJHLKAICKAH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CJHLKAICKAH_TypeDefinitionIndex = 16542;

struct alignas(4) CJHLKAICKAH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJHLKAICKAH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CJHLKAICKAH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::CJHLKAICKAH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CJHLKAICKAH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CJHLKAICKAH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CJHLKAICKAH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CJHLKAICKAH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CJHLKAICKAH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* EBBLKEBNMJL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJHLKAICKAH_EBBLKEBNMJL_OFFSET))(this);
	}

	::System::Int32 JLHDAEKDDHC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJHLKAICKAH_JLHDAEKDDHC_OFFSET))(this);
	}

	::System::Int32 PCHAHAGKCAC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJHLKAICKAH_PCHAHAGKCAC_OFFSET))(this);
	}
};
