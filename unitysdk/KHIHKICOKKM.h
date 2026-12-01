#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KHIHKICOKKM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18C2CF30)
#define KHIHKICOKKM_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KHIHKICOKKM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KHIHKICOKKM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KHIHKICOKKM_NGDABIAKGOH_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define KHIHKICOKKM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KHIHKICOKKM_TypeDefinitionIndex = 11531;

struct alignas(4) KHIHKICOKKM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHIHKICOKKM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHIHKICOKKM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KHIHKICOKKM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KHIHKICOKKM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KHIHKICOKKM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::KHIHKICOKKM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KHIHKICOKKM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHIHKICOKKM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* NGDABIAKGOH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHIHKICOKKM_NGDABIAKGOH_OFFSET))(this);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KHIHKICOKKM_BFNCIKBAHGH_OFFSET))(this);
	}
};
