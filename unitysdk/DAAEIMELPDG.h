#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DAAEIMELPDG_AAJHHFFIIIO_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define DAAEIMELPDG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x190B6C60)
#define DAAEIMELPDG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DAAEIMELPDG_DJDIAIMHEHE_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define DAAEIMELPDG_EOOAPDOAAFL_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define DAAEIMELPDG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DAAEIMELPDG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DAAEIMELPDG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DAAEIMELPDG_TypeDefinitionIndex = 12646;

struct alignas(4) DAAEIMELPDG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAAEIMELPDG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DAAEIMELPDG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* EOOAPDOAAFL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAAEIMELPDG_EOOAPDOAAFL_OFFSET))(this);
	}

	::System::String* AAJHHFFIIIO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAAEIMELPDG_AAJHHFFIIIO_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAAEIMELPDG_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* DJDIAIMHEHE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAAEIMELPDG_DJDIAIMHEHE_OFFSET))(this);
	}

	/*
	::DAAEIMELPDG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DAAEIMELPDG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DAAEIMELPDG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DAAEIMELPDG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DAAEIMELPDG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DAAEIMELPDG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
