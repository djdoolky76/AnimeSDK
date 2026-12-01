#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define AKBCLKEIALL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x15331D90)
#define AKBCLKEIALL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AKBCLKEIALL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AKBCLKEIALL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AKBCLKEIALL_MPKIDKEBGEC_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define AKBCLKEIALL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AKBCLKEIALL_TypeDefinitionIndex = 17648;

struct alignas(4) AKBCLKEIALL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBCLKEIALL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKBCLKEIALL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 MPKIDKEBGEC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBCLKEIALL_MPKIDKEBGEC_OFFSET))(this);
	}

	/*
	::AKBCLKEIALL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AKBCLKEIALL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKBCLKEIALL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBCLKEIALL_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::AKBCLKEIALL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AKBCLKEIALL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AKBCLKEIALL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
