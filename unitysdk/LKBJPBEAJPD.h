#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LKBJPBEAJPD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LKBJPBEAJPD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x843040)
#define LKBJPBEAJPD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LKBJPBEAJPD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x843080)
#define LKBJPBEAJPD_IMIMDMNJHBE_1_OFFSET UNITYSDK_OFFSET(0x18073AC0)
#define LKBJPBEAJPD_IMIMDMNJHBE_OFFSET UNITYSDK_OFFSET(0x18073A20)
#define LKBJPBEAJPD___INIT_OFFSET UNITYSDK_OFFSET(0x843020)

inline static constexpr unsigned int LKBJPBEAJPD_TypeDefinitionIndex = 16041;

struct alignas(8) LKBJPBEAJPD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKBJPBEAJPD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LKBJPBEAJPD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LKBJPBEAJPD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::LKBJPBEAJPD IMIMDMNJHBE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LKBJPBEAJPD CCPFNEJPEPE)
	{
		return ((::LKBJPBEAJPD(*)(::FlatBuffers::ByteBuffer*, ::LKBJPBEAJPD))((::PBYTE)hIl2Cpp + LKBJPBEAJPD_IMIMDMNJHBE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::LKBJPBEAJPD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LKBJPBEAJPD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LKBJPBEAJPD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKBJPBEAJPD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::LKBJPBEAJPD IMIMDMNJHBE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LKBJPBEAJPD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LKBJPBEAJPD_IMIMDMNJHBE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
