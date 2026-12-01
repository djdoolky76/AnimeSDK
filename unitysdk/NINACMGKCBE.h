#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define NINACMGKCBE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D540700)
#define NINACMGKCBE_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NINACMGKCBE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NINACMGKCBE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NINACMGKCBE_HHFMGEOMKKG_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define NINACMGKCBE_OOEEAAOMMJD_OFFSET UNITYSDK_OFFSET(0x79C250)
#define NINACMGKCBE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NINACMGKCBE_TypeDefinitionIndex = 13104;

struct alignas(4) NINACMGKCBE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NINACMGKCBE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NINACMGKCBE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OOEEAAOMMJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NINACMGKCBE_OOEEAAOMMJD_OFFSET))(this);
	}

	/*
	::NINACMGKCBE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NINACMGKCBE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NINACMGKCBE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 HHFMGEOMKKG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NINACMGKCBE_HHFMGEOMKKG_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NINACMGKCBE_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::NINACMGKCBE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NINACMGKCBE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NINACMGKCBE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
