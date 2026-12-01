#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EDFFCCOKKBH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EDFFCCOKKBH_EMJHLMEPGCK_1_OFFSET UNITYSDK_OFFSET(0x186217A0)
#define EDFFCCOKKBH_EMJHLMEPGCK_OFFSET UNITYSDK_OFFSET(0x18621730)
#define EDFFCCOKKBH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84F9B0)
#define EDFFCCOKKBH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EDFFCCOKKBH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84F9F0)
#define EDFFCCOKKBH___INIT_OFFSET UNITYSDK_OFFSET(0x84F990)

inline static constexpr unsigned int EDFFCCOKKBH_TypeDefinitionIndex = 18082;

struct alignas(8) EDFFCCOKKBH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDFFCCOKKBH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EDFFCCOKKBH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::EDFFCCOKKBH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EDFFCCOKKBH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EDFFCCOKKBH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDFFCCOKKBH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::EDFFCCOKKBH EMJHLMEPGCK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EDFFCCOKKBH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EDFFCCOKKBH_EMJHLMEPGCK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::EDFFCCOKKBH EMJHLMEPGCK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EDFFCCOKKBH CCPFNEJPEPE)
	{
		return ((::EDFFCCOKKBH(*)(::FlatBuffers::ByteBuffer*, ::EDFFCCOKKBH))((::PBYTE)hIl2Cpp + EDFFCCOKKBH_EMJHLMEPGCK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDFFCCOKKBH_IGEMJOIFLJN_OFFSET))(this);
	}
};
