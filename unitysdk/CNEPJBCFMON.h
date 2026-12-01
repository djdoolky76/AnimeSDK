#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CNEPJBCFMON_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16CF3360)
#define CNEPJBCFMON_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CNEPJBCFMON_EGENACPOCLJ_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define CNEPJBCFMON_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CNEPJBCFMON_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define CNEPJBCFMON_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CNEPJBCFMON_OOEEAAOMMJD_OFFSET UNITYSDK_OFFSET(0x79B490)
#define CNEPJBCFMON___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CNEPJBCFMON_TypeDefinitionIndex = 14571;

struct alignas(4) CNEPJBCFMON
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNEPJBCFMON_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CNEPJBCFMON___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OOEEAAOMMJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNEPJBCFMON_OOEEAAOMMJD_OFFSET))(this);
	}

	::System::String* EGENACPOCLJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNEPJBCFMON_EGENACPOCLJ_OFFSET))(this);
	}

	/*
	::CNEPJBCFMON FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CNEPJBCFMON(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CNEPJBCFMON_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNEPJBCFMON_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::CNEPJBCFMON AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CNEPJBCFMON(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CNEPJBCFMON_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNEPJBCFMON_GCMLPAGIIPE_OFFSET))(this);
	}
};
