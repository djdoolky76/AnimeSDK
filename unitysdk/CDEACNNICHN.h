#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CDEACNNICHN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16CEACF0)
#define CDEACNNICHN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CDEACNNICHN_CMCBBHIALHN_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define CDEACNNICHN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CDEACNNICHN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CDEACNNICHN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CDEACNNICHN_TypeDefinitionIndex = 9810;

struct alignas(4) CDEACNNICHN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDEACNNICHN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CDEACNNICHN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::CDEACNNICHN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CDEACNNICHN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CDEACNNICHN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDEACNNICHN_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* CMCBBHIALHN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDEACNNICHN_CMCBBHIALHN_OFFSET))(this);
	}

	/*
	static ::CDEACNNICHN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CDEACNNICHN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CDEACNNICHN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
