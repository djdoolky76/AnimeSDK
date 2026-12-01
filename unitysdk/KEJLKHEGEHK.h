#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define KEJLKHEGEHK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18064710)
#define KEJLKHEGEHK_DOFIKGNOEDD_OFFSET UNITYSDK_OFFSET(0x79B640)
#define KEJLKHEGEHK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KEJLKHEGEHK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KEJLKHEGEHK_ILOOIHHJKLI_OFFSET UNITYSDK_OFFSET(0x79C250)
#define KEJLKHEGEHK_KCDPFLHANIM_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define KEJLKHEGEHK_LFDGFGOACDO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KEJLKHEGEHK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KEJLKHEGEHK_TypeDefinitionIndex = 13700;

struct alignas(4) KEJLKHEGEHK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEJLKHEGEHK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KEJLKHEGEHK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ILOOIHHJKLI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEJLKHEGEHK_ILOOIHHJKLI_OFFSET))(this);
	}

	::System::Int32 DOFIKGNOEDD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEJLKHEGEHK_DOFIKGNOEDD_OFFSET))(this);
	}

	/*
	static ::KEJLKHEGEHK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KEJLKHEGEHK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KEJLKHEGEHK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 LFDGFGOACDO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEJLKHEGEHK_LFDGFGOACDO_OFFSET))(this);
	}

	::System::Int32 KCDPFLHANIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEJLKHEGEHK_KCDPFLHANIM_OFFSET))(this);
	}

	/*
	::KEJLKHEGEHK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KEJLKHEGEHK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KEJLKHEGEHK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
