#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KHKOHGHNKPO_AJLFBFGIKEH_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define KHKOHGHNKPO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16C53030)
#define KHKOHGHNKPO_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KHKOHGHNKPO_FHKLOKFKHKD_OFFSET UNITYSDK_OFFSET(0x79B490)
#define KHKOHGHNKPO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KHKOHGHNKPO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KHKOHGHNKPO_NOEDKOIKNKH_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define KHKOHGHNKPO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KHKOHGHNKPO_TypeDefinitionIndex = 17320;

struct alignas(4) KHKOHGHNKPO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHKOHGHNKPO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHKOHGHNKPO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* NOEDKOIKNKH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHKOHGHNKPO_NOEDKOIKNKH_OFFSET))(this);
	}

	/*
	::KHKOHGHNKPO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KHKOHGHNKPO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHKOHGHNKPO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KHKOHGHNKPO_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* AJLFBFGIKEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHKOHGHNKPO_AJLFBFGIKEH_OFFSET))(this);
	}

	/*
	static ::KHKOHGHNKPO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KHKOHGHNKPO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KHKOHGHNKPO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 FHKLOKFKHKD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KHKOHGHNKPO_FHKLOKFKHKD_OFFSET))(this);
	}
};
