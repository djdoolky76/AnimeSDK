#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JONHOIIOJBP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1CBAE610)
#define JONHOIIOJBP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JONHOIIOJBP_FBOFDPNOBDI_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define JONHOIIOJBP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JONHOIIOJBP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JONHOIIOJBP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JONHOIIOJBP_TypeDefinitionIndex = 9528;

struct alignas(4) JONHOIIOJBP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JONHOIIOJBP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JONHOIIOJBP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JONHOIIOJBP_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::JONHOIIOJBP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JONHOIIOJBP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JONHOIIOJBP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* FBOFDPNOBDI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JONHOIIOJBP_FBOFDPNOBDI_OFFSET))(this);
	}

	/*
	static ::JONHOIIOJBP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JONHOIIOJBP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JONHOIIOJBP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
