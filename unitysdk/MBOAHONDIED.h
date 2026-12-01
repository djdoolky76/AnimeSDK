#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MBOAHONDIED_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17C54EA0)
#define MBOAHONDIED_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MBOAHONDIED_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MBOAHONDIED_KDOOHODFMII_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define MBOAHONDIED_MHJHBLGJONF_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define MBOAHONDIED_OHAKIHMOOIJ_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define MBOAHONDIED_PPLIPHAAMKD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MBOAHONDIED___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MBOAHONDIED_TypeDefinitionIndex = 16111;

struct alignas(4) MBOAHONDIED
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBOAHONDIED_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MBOAHONDIED___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OHAKIHMOOIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBOAHONDIED_OHAKIHMOOIJ_OFFSET))(this);
	}

	::System::Int32 PPLIPHAAMKD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBOAHONDIED_PPLIPHAAMKD_OFFSET))(this);
	}

	/*
	::MBOAHONDIED FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MBOAHONDIED(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MBOAHONDIED_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 KDOOHODFMII()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBOAHONDIED_KDOOHODFMII_OFFSET))(this);
	}

	/*
	static ::MBOAHONDIED AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MBOAHONDIED(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MBOAHONDIED_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* MHJHBLGJONF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBOAHONDIED_MHJHBLGJONF_OFFSET))(this);
	}
};
