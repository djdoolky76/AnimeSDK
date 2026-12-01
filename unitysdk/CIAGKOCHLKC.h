#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CIAGKOCHLKC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CIAGKOCHLKC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x896250)
#define CIAGKOCHLKC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CIAGKOCHLKC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x896290)
#define CIAGKOCHLKC_NFIAFIJNHHG_1_OFFSET UNITYSDK_OFFSET(0x1CF8A090)
#define CIAGKOCHLKC_NFIAFIJNHHG_OFFSET UNITYSDK_OFFSET(0x1CF8A020)
#define CIAGKOCHLKC___INIT_OFFSET UNITYSDK_OFFSET(0x896230)

inline static constexpr unsigned int CIAGKOCHLKC_TypeDefinitionIndex = 14485;

struct alignas(8) CIAGKOCHLKC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIAGKOCHLKC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIAGKOCHLKC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CIAGKOCHLKC NFIAFIJNHHG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CIAGKOCHLKC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIAGKOCHLKC_NFIAFIJNHHG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::CIAGKOCHLKC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CIAGKOCHLKC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIAGKOCHLKC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CIAGKOCHLKC NFIAFIJNHHG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CIAGKOCHLKC CCPFNEJPEPE)
	{
		return ((::CIAGKOCHLKC(*)(::FlatBuffers::ByteBuffer*, ::CIAGKOCHLKC))((::PBYTE)hIl2Cpp + CIAGKOCHLKC_NFIAFIJNHHG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIAGKOCHLKC_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIAGKOCHLKC_IGEMJOIFLJN_OFFSET))(this);
	}
};
