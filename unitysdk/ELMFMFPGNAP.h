#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define ELMFMFPGNAP_ADBABJCLEOA_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define ELMFMFPGNAP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x174F28C0)
#define ELMFMFPGNAP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ELMFMFPGNAP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ELMFMFPGNAP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ELMFMFPGNAP_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define ELMFMFPGNAP_LDOLDDMLEOF_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define ELMFMFPGNAP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ELMFMFPGNAP_TypeDefinitionIndex = 16869;

struct alignas(4) ELMFMFPGNAP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELMFMFPGNAP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ELMFMFPGNAP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELMFMFPGNAP_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::String* ADBABJCLEOA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELMFMFPGNAP_ADBABJCLEOA_OFFSET))(this);
	}

	/*
	static ::ELMFMFPGNAP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ELMFMFPGNAP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ELMFMFPGNAP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::ELMFMFPGNAP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ELMFMFPGNAP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ELMFMFPGNAP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* LDOLDDMLEOF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELMFMFPGNAP_LDOLDDMLEOF_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELMFMFPGNAP_BHPEICEOEGE_OFFSET))(this);
	}
};
