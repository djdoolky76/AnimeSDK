#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OBIIPPKLDFI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1BB94050)
#define OBIIPPKLDFI_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OBIIPPKLDFI_EKJBKNHJNBH_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define OBIIPPKLDFI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OBIIPPKLDFI_GCFKEAJPBLI_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define OBIIPPKLDFI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OBIIPPKLDFI_JJCAOMCKLJB_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define OBIIPPKLDFI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OBIIPPKLDFI_TypeDefinitionIndex = 11291;

struct alignas(4) OBIIPPKLDFI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBIIPPKLDFI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBIIPPKLDFI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::OBIIPPKLDFI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OBIIPPKLDFI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OBIIPPKLDFI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBIIPPKLDFI_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* GCFKEAJPBLI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBIIPPKLDFI_GCFKEAJPBLI_OFFSET))(this);
	}

	/*
	::OBIIPPKLDFI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OBIIPPKLDFI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBIIPPKLDFI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* EKJBKNHJNBH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBIIPPKLDFI_EKJBKNHJNBH_OFFSET))(this);
	}

	::System::Int32 JJCAOMCKLJB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBIIPPKLDFI_JJCAOMCKLJB_OFFSET))(this);
	}
};
