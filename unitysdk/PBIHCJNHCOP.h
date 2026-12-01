#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define PBIHCJNHCOP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E7C4AF0)
#define PBIHCJNHCOP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PBIHCJNHCOP_EJDJEHEMLCC_OFFSET UNITYSDK_OFFSET(0x79B350)
#define PBIHCJNHCOP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PBIHCJNHCOP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PBIHCJNHCOP_POKFIGBBEML_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define PBIHCJNHCOP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PBIHCJNHCOP_TypeDefinitionIndex = 13191;

struct alignas(4) PBIHCJNHCOP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBIHCJNHCOP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PBIHCJNHCOP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PBIHCJNHCOP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PBIHCJNHCOP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PBIHCJNHCOP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean EJDJEHEMLCC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PBIHCJNHCOP_EJDJEHEMLCC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 POKFIGBBEML()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBIHCJNHCOP_POKFIGBBEML_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBIHCJNHCOP_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::PBIHCJNHCOP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PBIHCJNHCOP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PBIHCJNHCOP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
