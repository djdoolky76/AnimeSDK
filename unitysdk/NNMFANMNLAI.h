#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NNMFANMNLAI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E0C6D10)
#define NNMFANMNLAI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NNMFANMNLAI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NNMFANMNLAI_HIAKCDLLLJM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define NNMFANMNLAI_IPJFJDNIFIL_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NNMFANMNLAI_PJAMDJIHEKN_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define NNMFANMNLAI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NNMFANMNLAI_TypeDefinitionIndex = 9889;

struct alignas(4) NNMFANMNLAI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNMFANMNLAI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NNMFANMNLAI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::NNMFANMNLAI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NNMFANMNLAI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NNMFANMNLAI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* PJAMDJIHEKN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNMFANMNLAI_PJAMDJIHEKN_OFFSET))(this);
	}

	/*
	static ::NNMFANMNLAI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NNMFANMNLAI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NNMFANMNLAI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* HIAKCDLLLJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNMFANMNLAI_HIAKCDLLLJM_OFFSET))(this);
	}

	::System::Int32 IPJFJDNIFIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNMFANMNLAI_IPJFJDNIFIL_OFFSET))(this);
	}
};
