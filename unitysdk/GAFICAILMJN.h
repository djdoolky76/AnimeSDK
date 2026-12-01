#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define GAFICAILMJN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16936380)
#define GAFICAILMJN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GAFICAILMJN_GEBDBNNNLDH_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define GAFICAILMJN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GAFICAILMJN_KNJDNDKOMCB_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GAFICAILMJN_PLNFPKPADFD_OFFSET UNITYSDK_OFFSET(0x7A0E20)
#define GAFICAILMJN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GAFICAILMJN_TypeDefinitionIndex = 17908;

struct alignas(4) GAFICAILMJN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAFICAILMJN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GAFICAILMJN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean PLNFPKPADFD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GAFICAILMJN_PLNFPKPADFD_OFFSET))(this);
	}

	/*
	::GAFICAILMJN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GAFICAILMJN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GAFICAILMJN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 KNJDNDKOMCB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GAFICAILMJN_KNJDNDKOMCB_OFFSET))(this);
	}

	/*
	static ::GAFICAILMJN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GAFICAILMJN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GAFICAILMJN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 GEBDBNNNLDH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GAFICAILMJN_GEBDBNNNLDH_OFFSET))(this);
	}
};
