#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PNIJBAGLHHH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1F7376A0)
#define PNIJBAGLHHH_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PNIJBAGLHHH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PNIJBAGLHHH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PNIJBAGLHHH_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define PNIJBAGLHHH_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define PNIJBAGLHHH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PNIJBAGLHHH_TypeDefinitionIndex = 9821;

struct alignas(4) PNIJBAGLHHH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNIJBAGLHHH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PNIJBAGLHHH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PNIJBAGLHHH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PNIJBAGLHHH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PNIJBAGLHHH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PNIJBAGLHHH_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::PNIJBAGLHHH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PNIJBAGLHHH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PNIJBAGLHHH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNIJBAGLHHH_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::String* MBNIKIOKLAJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNIJBAGLHHH_MBNIKIOKLAJ_OFFSET))(this);
	}
};
