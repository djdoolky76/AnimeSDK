#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PJFEMGJMCID_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D55F420)
#define PJFEMGJMCID_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PJFEMGJMCID_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PJFEMGJMCID_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PJFEMGJMCID_HFILFDPJMIA_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define PJFEMGJMCID_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define PJFEMGJMCID___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PJFEMGJMCID_TypeDefinitionIndex = 12592;

struct alignas(4) PJFEMGJMCID
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJFEMGJMCID_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PJFEMGJMCID___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PJFEMGJMCID AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PJFEMGJMCID(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PJFEMGJMCID_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* HFILFDPJMIA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJFEMGJMCID_HFILFDPJMIA_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJFEMGJMCID_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::PJFEMGJMCID FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PJFEMGJMCID(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PJFEMGJMCID_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* MBNIKIOKLAJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJFEMGJMCID_MBNIKIOKLAJ_OFFSET))(this);
	}
};
