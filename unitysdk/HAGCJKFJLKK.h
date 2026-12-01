#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HAGCJKFJLKK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x188F1040)
#define HAGCJKFJLKK_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x79B640)
#define HAGCJKFJLKK_DAAIJEJGLDA_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define HAGCJKFJLKK_EJEMECEELGK_OFFSET UNITYSDK_OFFSET(0x79F990)
#define HAGCJKFJLKK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HAGCJKFJLKK_GCAPABFLKBE_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define HAGCJKFJLKK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HAGCJKFJLKK_GJNLGKGFMEP_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define HAGCJKFJLKK_ILAAAAEMIDD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HAGCJKFJLKK_MANNNGBNDLK_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define HAGCJKFJLKK_PGDHLOJHABG_OFFSET UNITYSDK_OFFSET(0x79F390)
#define HAGCJKFJLKK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HAGCJKFJLKK_TypeDefinitionIndex = 10050;

struct alignas(4) HAGCJKFJLKK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGCJKFJLKK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HAGCJKFJLKK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* PGDHLOJHABG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGCJKFJLKK_PGDHLOJHABG_OFFSET))(this);
	}

	::System::Int32 EJEMECEELGK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGCJKFJLKK_EJEMECEELGK_OFFSET))(this);
	}

	::System::String* MANNNGBNDLK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGCJKFJLKK_MANNNGBNDLK_OFFSET))(this);
	}

	/*
	::HAGCJKFJLKK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HAGCJKFJLKK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HAGCJKFJLKK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ILAAAAEMIDD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGCJKFJLKK_ILAAAAEMIDD_OFFSET))(this);
	}

	::System::String* GCAPABFLKBE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGCJKFJLKK_GCAPABFLKBE_OFFSET))(this);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGCJKFJLKK_BFNCIKBAHGH_OFFSET))(this);
	}

	::System::String* GJNLGKGFMEP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGCJKFJLKK_GJNLGKGFMEP_OFFSET))(this);
	}

	::System::String* DAAIJEJGLDA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGCJKFJLKK_DAAIJEJGLDA_OFFSET))(this);
	}

	/*
	static ::HAGCJKFJLKK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HAGCJKFJLKK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HAGCJKFJLKK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
