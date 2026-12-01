#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DPNPHMFAHHH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x168AC400)
#define DPNPHMFAHHH_CGOIGLMKJGI_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DPNPHMFAHHH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DPNPHMFAHHH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DPNPHMFAHHH_IFPMCOCDDFB_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define DPNPHMFAHHH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DPNPHMFAHHH_TypeDefinitionIndex = 10556;

struct alignas(4) DPNPHMFAHHH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPNPHMFAHHH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPNPHMFAHHH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DPNPHMFAHHH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DPNPHMFAHHH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DPNPHMFAHHH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 CGOIGLMKJGI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPNPHMFAHHH_CGOIGLMKJGI_OFFSET))(this);
	}

	/*
	::DPNPHMFAHHH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DPNPHMFAHHH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPNPHMFAHHH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* IFPMCOCDDFB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPNPHMFAHHH_IFPMCOCDDFB_OFFSET))(this);
	}
};
