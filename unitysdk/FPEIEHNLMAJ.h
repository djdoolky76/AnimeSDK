#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FPEIEHNLMAJ_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17502530)
#define FPEIEHNLMAJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FPEIEHNLMAJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FPEIEHNLMAJ_LHBDHOFAJGG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FPEIEHNLMAJ_OCOLHBCLDNK_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define FPEIEHNLMAJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FPEIEHNLMAJ_TypeDefinitionIndex = 16611;

struct alignas(4) FPEIEHNLMAJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPEIEHNLMAJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FPEIEHNLMAJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::FPEIEHNLMAJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FPEIEHNLMAJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FPEIEHNLMAJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* OCOLHBCLDNK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPEIEHNLMAJ_OCOLHBCLDNK_OFFSET))(this);
	}

	::System::Int32 LHBDHOFAJGG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPEIEHNLMAJ_LHBDHOFAJGG_OFFSET))(this);
	}

	/*
	static ::FPEIEHNLMAJ AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FPEIEHNLMAJ(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FPEIEHNLMAJ_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
