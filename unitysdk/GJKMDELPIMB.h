#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GJKMDELPIMB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18D32BA0)
#define GJKMDELPIMB_CIDMIJEDDGH_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define GJKMDELPIMB_FDOAEBEKFLL_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define GJKMDELPIMB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GJKMDELPIMB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GJKMDELPIMB_JNIEEGHPHGA_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define GJKMDELPIMB_OAGPBDBPAKB_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GJKMDELPIMB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GJKMDELPIMB_TypeDefinitionIndex = 14876;

struct alignas(4) GJKMDELPIMB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJKMDELPIMB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GJKMDELPIMB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::GJKMDELPIMB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GJKMDELPIMB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GJKMDELPIMB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* JNIEEGHPHGA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJKMDELPIMB_JNIEEGHPHGA_OFFSET))(this);
	}

	::System::Int32 OAGPBDBPAKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GJKMDELPIMB_OAGPBDBPAKB_OFFSET))(this);
	}

	::System::String* CIDMIJEDDGH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJKMDELPIMB_CIDMIJEDDGH_OFFSET))(this);
	}

	/*
	static ::GJKMDELPIMB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GJKMDELPIMB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GJKMDELPIMB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* FDOAEBEKFLL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJKMDELPIMB_FDOAEBEKFLL_OFFSET))(this);
	}
};
