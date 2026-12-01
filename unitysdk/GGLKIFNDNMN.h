#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GGLKIFNDNMN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x14945940)
#define GGLKIFNDNMN_EGFLGAFDHPE_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define GGLKIFNDNMN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GGLKIFNDNMN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GGLKIFNDNMN_JMNOHEMHMGP_OFFSET UNITYSDK_OFFSET(0x7AAD30)
#define GGLKIFNDNMN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GGLKIFNDNMN_TypeDefinitionIndex = 16378;

struct alignas(4) GGLKIFNDNMN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGLKIFNDNMN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GGLKIFNDNMN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::GGLKIFNDNMN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::String* GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GGLKIFNDNMN(*)(::System::Int32, ::System::String*, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GGLKIFNDNMN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::GGLKIFNDNMN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GGLKIFNDNMN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GGLKIFNDNMN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Span_1_9011FAD97750D224<::System::Byte> JMNOHEMHMGP()
	{
		return ((::System::Span_1_9011FAD97750D224<::System::Byte>(*)(::PVOID))((::PBYTE)hIl2Cpp + GGLKIFNDNMN_JMNOHEMHMGP_OFFSET))(this);
	}

	::System::String* EGFLGAFDHPE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGLKIFNDNMN_EGFLGAFDHPE_OFFSET))(this);
	}
};
