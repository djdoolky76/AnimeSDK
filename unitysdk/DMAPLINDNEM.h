#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DMAPLINDNEM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x190C1AC0)
#define DMAPLINDNEM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DMAPLINDNEM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DMAPLINDNEM_GJPOFJFOGID_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define DMAPLINDNEM_LCBLOCDKDGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DMAPLINDNEM_NNPONMBGDCC_OFFSET UNITYSDK_OFFSET(0x7D5B10)
#define DMAPLINDNEM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DMAPLINDNEM_TypeDefinitionIndex = 12460;

struct alignas(4) DMAPLINDNEM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMAPLINDNEM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DMAPLINDNEM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* GJPOFJFOGID()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMAPLINDNEM_GJPOFJFOGID_OFFSET))(this);
	}

	::System::UInt64 NNPONMBGDCC()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + DMAPLINDNEM_NNPONMBGDCC_OFFSET))(this);
	}

	/*
	::DMAPLINDNEM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DMAPLINDNEM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DMAPLINDNEM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 LCBLOCDKDGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMAPLINDNEM_LCBLOCDKDGE_OFFSET))(this);
	}

	/*
	static ::DMAPLINDNEM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DMAPLINDNEM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DMAPLINDNEM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
