#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EKDJAOFECID_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17F9B730)
#define EKDJAOFECID_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EKDJAOFECID_EMHLECHINKL_OFFSET UNITYSDK_OFFSET(0x796130)
#define EKDJAOFECID_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EKDJAOFECID_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EKDJAOFECID_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x79F910)
#define EKDJAOFECID_HFILFDPJMIA_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define EKDJAOFECID_JJMALLMIOKE_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define EKDJAOFECID_JNCIIFPEBFG_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define EKDJAOFECID_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79F390)
#define EKDJAOFECID_LGLICBAPKLG_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define EKDJAOFECID___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EKDJAOFECID_TypeDefinitionIndex = 12922;

struct alignas(4) EKDJAOFECID
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKDJAOFECID_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EKDJAOFECID___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::EKDJAOFECID AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EKDJAOFECID(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EKDJAOFECID_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 JNCIIFPEBFG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKDJAOFECID_JNCIIFPEBFG_OFFSET))(this);
	}

	::System::String* LGLICBAPKLG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKDJAOFECID_LGLICBAPKLG_OFFSET))(this);
	}

	::System::String* HFILFDPJMIA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKDJAOFECID_HFILFDPJMIA_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKDJAOFECID_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 EMHLECHINKL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKDJAOFECID_EMHLECHINKL_OFFSET))(this);
	}

	::System::String* JJMALLMIOKE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKDJAOFECID_JJMALLMIOKE_OFFSET))(this);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKDJAOFECID_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKDJAOFECID_KKEIOLLBCJM_OFFSET))(this);
	}

	/*
	::EKDJAOFECID FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EKDJAOFECID(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EKDJAOFECID_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
