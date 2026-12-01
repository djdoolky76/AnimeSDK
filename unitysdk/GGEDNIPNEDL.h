#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GGEDNIPNEDL_AECBDNDAOJG_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define GGEDNIPNEDL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x14540D00)
#define GGEDNIPNEDL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GGEDNIPNEDL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GGEDNIPNEDL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GGEDNIPNEDL_KIGBMKIEJJD_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define GGEDNIPNEDL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GGEDNIPNEDL_TypeDefinitionIndex = 16168;

struct alignas(4) GGEDNIPNEDL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGEDNIPNEDL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GGEDNIPNEDL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::GGEDNIPNEDL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GGEDNIPNEDL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GGEDNIPNEDL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::GGEDNIPNEDL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GGEDNIPNEDL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GGEDNIPNEDL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 KIGBMKIEJJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGEDNIPNEDL_KIGBMKIEJJD_OFFSET))(this);
	}

	::System::String* AECBDNDAOJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGEDNIPNEDL_AECBDNDAOJG_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGEDNIPNEDL_BHPEICEOEGE_OFFSET))(this);
	}
};
