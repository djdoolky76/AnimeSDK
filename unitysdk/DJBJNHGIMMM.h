#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DJBJNHGIMMM_ABOFDBIIPPO_OFFSET UNITYSDK_OFFSET(0x79B640)
#define DJBJNHGIMMM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x193496C0)
#define DJBJNHGIMMM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DJBJNHGIMMM_GBMINAIOMIG_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define DJBJNHGIMMM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DJBJNHGIMMM_ILJBKJFOMJA_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DJBJNHGIMMM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DJBJNHGIMMM_TypeDefinitionIndex = 12750;

struct alignas(4) DJBJNHGIMMM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBJNHGIMMM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJBJNHGIMMM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::DJBJNHGIMMM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DJBJNHGIMMM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJBJNHGIMMM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DJBJNHGIMMM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DJBJNHGIMMM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DJBJNHGIMMM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* GBMINAIOMIG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBJNHGIMMM_GBMINAIOMIG_OFFSET))(this);
	}

	::System::Int32 ABOFDBIIPPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBJNHGIMMM_ABOFDBIIPPO_OFFSET))(this);
	}

	::System::Int32 ILJBKJFOMJA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBJNHGIMMM_ILJBKJFOMJA_OFFSET))(this);
	}
};
