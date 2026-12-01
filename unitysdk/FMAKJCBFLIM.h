#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FMAKJCBFLIM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16DEAFD0)
#define FMAKJCBFLIM_BMEHLGBFNHO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FMAKJCBFLIM_EKJBKNHJNBH_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define FMAKJCBFLIM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FMAKJCBFLIM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FMAKJCBFLIM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FMAKJCBFLIM_TypeDefinitionIndex = 13119;

struct alignas(4) FMAKJCBFLIM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMAKJCBFLIM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FMAKJCBFLIM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FMAKJCBFLIM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FMAKJCBFLIM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FMAKJCBFLIM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* EKJBKNHJNBH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMAKJCBFLIM_EKJBKNHJNBH_OFFSET))(this);
	}

	::System::Int32 BMEHLGBFNHO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMAKJCBFLIM_BMEHLGBFNHO_OFFSET))(this);
	}

	/*
	::FMAKJCBFLIM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FMAKJCBFLIM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FMAKJCBFLIM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
