#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AKIANAOKMJC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x153326E0)
#define AKIANAOKMJC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AKIANAOKMJC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AKIANAOKMJC_HEBLMALEFAI_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define AKIANAOKMJC_PJCDAMGMHMI_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AKIANAOKMJC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AKIANAOKMJC_TypeDefinitionIndex = 14446;

struct alignas(4) AKIANAOKMJC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKIANAOKMJC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKIANAOKMJC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::AKIANAOKMJC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AKIANAOKMJC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AKIANAOKMJC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* HEBLMALEFAI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKIANAOKMJC_HEBLMALEFAI_OFFSET))(this);
	}

	/*
	::AKIANAOKMJC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AKIANAOKMJC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKIANAOKMJC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 PJCDAMGMHMI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKIANAOKMJC_PJCDAMGMHMI_OFFSET))(this);
	}
};
