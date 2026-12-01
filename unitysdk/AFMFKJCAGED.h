#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AFMFKJCAGED_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1931ECF0)
#define AFMFKJCAGED_DMPADLJHAAF_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define AFMFKJCAGED_EJOBMBGBJJN_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AFMFKJCAGED_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AFMFKJCAGED_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AFMFKJCAGED_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define AFMFKJCAGED___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AFMFKJCAGED_TypeDefinitionIndex = 12793;

struct alignas(4) AFMFKJCAGED
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMFKJCAGED_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFMFKJCAGED___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::AFMFKJCAGED FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AFMFKJCAGED(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFMFKJCAGED_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::AFMFKJCAGED AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AFMFKJCAGED(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AFMFKJCAGED_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* DMPADLJHAAF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMFKJCAGED_DMPADLJHAAF_OFFSET))(this);
	}

	::System::Int32 EJOBMBGBJJN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMFKJCAGED_EJOBMBGBJJN_OFFSET))(this);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMFKJCAGED_JONMICJOGHF_OFFSET))(this);
	}
};
