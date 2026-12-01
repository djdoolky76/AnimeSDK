#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NGKJDCFPHKD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1EB39290)
#define NGKJDCFPHKD_AOGGBCMHDCC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NGKJDCFPHKD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NGKJDCFPHKD_GCFKEAJPBLI_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define NGKJDCFPHKD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NGKJDCFPHKD_JPAEEAHKBBA_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define NGKJDCFPHKD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NGKJDCFPHKD_TypeDefinitionIndex = 13836;

struct alignas(4) NGKJDCFPHKD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGKJDCFPHKD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NGKJDCFPHKD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::NGKJDCFPHKD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NGKJDCFPHKD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NGKJDCFPHKD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* GCFKEAJPBLI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGKJDCFPHKD_GCFKEAJPBLI_OFFSET))(this);
	}

	/*
	static ::NGKJDCFPHKD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NGKJDCFPHKD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NGKJDCFPHKD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* JPAEEAHKBBA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGKJDCFPHKD_JPAEEAHKBBA_OFFSET))(this);
	}

	::System::Int32 AOGGBCMHDCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGKJDCFPHKD_AOGGBCMHDCC_OFFSET))(this);
	}
};
