#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DLFEFMCDLPN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x145A2120)
#define DLFEFMCDLPN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DLFEFMCDLPN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DLFEFMCDLPN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DLFEFMCDLPN_HHLCIOOMDDP_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define DLFEFMCDLPN_PDJPHENLOEC_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DLFEFMCDLPN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DLFEFMCDLPN_TypeDefinitionIndex = 12558;

struct alignas(4) DLFEFMCDLPN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLFEFMCDLPN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLFEFMCDLPN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::DLFEFMCDLPN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DLFEFMCDLPN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLFEFMCDLPN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DLFEFMCDLPN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DLFEFMCDLPN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DLFEFMCDLPN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLFEFMCDLPN_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* HHLCIOOMDDP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLFEFMCDLPN_HHLCIOOMDDP_OFFSET))(this);
	}

	::System::Int32 PDJPHENLOEC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLFEFMCDLPN_PDJPHENLOEC_OFFSET))(this);
	}
};
