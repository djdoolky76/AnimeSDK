#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define KJJNGIMHDJH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16389290)
#define KJJNGIMHDJH_BJIGIGMNJJB_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define KJJNGIMHDJH_BLOOBHGPEBA_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define KJJNGIMHDJH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KJJNGIMHDJH_GEIBEFKMKPK_OFFSET UNITYSDK_OFFSET(0x79B490)
#define KJJNGIMHDJH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KJJNGIMHDJH_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KJJNGIMHDJH_MGDCJJNOGAN_OFFSET UNITYSDK_OFFSET(0x79B640)
#define KJJNGIMHDJH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KJJNGIMHDJH_TypeDefinitionIndex = 12617;

struct alignas(4) KJJNGIMHDJH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJJNGIMHDJH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KJJNGIMHDJH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 MGDCJJNOGAN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJJNGIMHDJH_MGDCJJNOGAN_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJJNGIMHDJH_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::Int32 BJIGIGMNJJB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJJNGIMHDJH_BJIGIGMNJJB_OFFSET))(this);
	}

	/*
	::KJJNGIMHDJH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KJJNGIMHDJH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KJJNGIMHDJH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KJJNGIMHDJH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KJJNGIMHDJH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KJJNGIMHDJH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 GEIBEFKMKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJJNGIMHDJH_GEIBEFKMKPK_OFFSET))(this);
	}

	::System::Int32 BLOOBHGPEBA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJJNGIMHDJH_BLOOBHGPEBA_OFFSET))(this);
	}
};
