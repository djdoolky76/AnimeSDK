#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define COOFDOGHGPL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x168A1570)
#define COOFDOGHGPL_AOGGBCMHDCC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define COOFDOGHGPL_DMPADLJHAAF_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define COOFDOGHGPL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define COOFDOGHGPL_FLGMDAEPAAE_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define COOFDOGHGPL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define COOFDOGHGPL_MIMGGBNOLMA_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define COOFDOGHGPL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int COOFDOGHGPL_TypeDefinitionIndex = 14776;

struct alignas(4) COOFDOGHGPL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + COOFDOGHGPL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COOFDOGHGPL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::COOFDOGHGPL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::COOFDOGHGPL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + COOFDOGHGPL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 AOGGBCMHDCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + COOFDOGHGPL_AOGGBCMHDCC_OFFSET))(this);
	}

	::System::String* FLGMDAEPAAE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + COOFDOGHGPL_FLGMDAEPAAE_OFFSET))(this);
	}

	/*
	::COOFDOGHGPL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::COOFDOGHGPL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COOFDOGHGPL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* MIMGGBNOLMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + COOFDOGHGPL_MIMGGBNOLMA_OFFSET))(this);
	}

	::System::String* DMPADLJHAAF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + COOFDOGHGPL_DMPADLJHAAF_OFFSET))(this);
	}
};
