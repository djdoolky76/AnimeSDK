#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HELJOHHFCLA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x176F48F0)
#define HELJOHHFCLA_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HELJOHHFCLA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HELJOHHFCLA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HELJOHHFCLA_PKJDHLGPEJC_OFFSET UNITYSDK_OFFSET(0x79F390)
#define HELJOHHFCLA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HELJOHHFCLA_TypeDefinitionIndex = 14556;

struct alignas(4) HELJOHHFCLA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HELJOHHFCLA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HELJOHHFCLA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::HELJOHHFCLA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HELJOHHFCLA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HELJOHHFCLA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HELJOHHFCLA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HELJOHHFCLA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HELJOHHFCLA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* PKJDHLGPEJC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HELJOHHFCLA_PKJDHLGPEJC_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HELJOHHFCLA_BHPEICEOEGE_OFFSET))(this);
	}
};
