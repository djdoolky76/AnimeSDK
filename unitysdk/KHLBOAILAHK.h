#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KHLBOAILAHK_AJEDBABMLDD_1_OFFSET UNITYSDK_OFFSET(0x16388420)
#define KHLBOAILAHK_AJEDBABMLDD_OFFSET UNITYSDK_OFFSET(0x163883B0)
#define KHLBOAILAHK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KHLBOAILAHK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7FB690)
#define KHLBOAILAHK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KHLBOAILAHK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7FB680)
#define KHLBOAILAHK___INIT_OFFSET UNITYSDK_OFFSET(0x7FB660)

inline static constexpr unsigned int KHLBOAILAHK_TypeDefinitionIndex = 16584;

struct alignas(8) KHLBOAILAHK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHLBOAILAHK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHLBOAILAHK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KHLBOAILAHK AJEDBABMLDD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KHLBOAILAHK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHLBOAILAHK_AJEDBABMLDD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHLBOAILAHK_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KHLBOAILAHK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::KHLBOAILAHK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KHLBOAILAHK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHLBOAILAHK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KHLBOAILAHK AJEDBABMLDD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KHLBOAILAHK CCPFNEJPEPE)
	{
		return ((::KHLBOAILAHK(*)(::FlatBuffers::ByteBuffer*, ::KHLBOAILAHK))((::PBYTE)hIl2Cpp + KHLBOAILAHK_AJEDBABMLDD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
