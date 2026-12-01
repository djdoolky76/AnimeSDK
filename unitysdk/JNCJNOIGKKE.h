#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JNCJNOIGKKE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JNCJNOIGKKE_FADJLDKNACI_1_OFFSET UNITYSDK_OFFSET(0x1CBAC340)
#define JNCJNOIGKKE_FADJLDKNACI_OFFSET UNITYSDK_OFFSET(0x1CBAC2D0)
#define JNCJNOIGKKE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x893060)
#define JNCJNOIGKKE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JNCJNOIGKKE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8930A0)
#define JNCJNOIGKKE___INIT_OFFSET UNITYSDK_OFFSET(0x893040)

inline static constexpr unsigned int JNCJNOIGKKE_TypeDefinitionIndex = 15942;

struct alignas(8) JNCJNOIGKKE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCJNOIGKKE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNCJNOIGKKE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCJNOIGKKE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::JNCJNOIGKKE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JNCJNOIGKKE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNCJNOIGKKE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::JNCJNOIGKKE FADJLDKNACI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JNCJNOIGKKE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNCJNOIGKKE_FADJLDKNACI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCJNOIGKKE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::JNCJNOIGKKE FADJLDKNACI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JNCJNOIGKKE CCPFNEJPEPE)
	{
		return ((::JNCJNOIGKKE(*)(::FlatBuffers::ByteBuffer*, ::JNCJNOIGKKE))((::PBYTE)hIl2Cpp + JNCJNOIGKKE_FADJLDKNACI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
