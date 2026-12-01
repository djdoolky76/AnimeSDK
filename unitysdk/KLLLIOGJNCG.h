#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define KLLLIOGJNCG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16C54CA0)
#define KLLLIOGJNCG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KLLLIOGJNCG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KLLLIOGJNCG_ICNLFGHDANE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KLLLIOGJNCG_PKOFEEOEGDK_OFFSET UNITYSDK_OFFSET(0x79B640)
#define KLLLIOGJNCG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KLLLIOGJNCG_TypeDefinitionIndex = 9576;

struct alignas(4) KLLLIOGJNCG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLLLIOGJNCG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KLLLIOGJNCG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::KLLLIOGJNCG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KLLLIOGJNCG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KLLLIOGJNCG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KLLLIOGJNCG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KLLLIOGJNCG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KLLLIOGJNCG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 ICNLFGHDANE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLLLIOGJNCG_ICNLFGHDANE_OFFSET))(this);
	}

	::System::Int32 PKOFEEOEGDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLLLIOGJNCG_PKOFEEOEGDK_OFFSET))(this);
	}
};
