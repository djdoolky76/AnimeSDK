#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MNEIKGLNMEA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MNEIKGLNMEA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x92BD50)
#define MNEIKGLNMEA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MNEIKGLNMEA_HCHFIJCEOFK_1_OFFSET UNITYSDK_OFFSET(0x1E77A440)
#define MNEIKGLNMEA_HCHFIJCEOFK_OFFSET UNITYSDK_OFFSET(0x1E77A340)
#define MNEIKGLNMEA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x92BD90)
#define MNEIKGLNMEA___INIT_OFFSET UNITYSDK_OFFSET(0x92BD30)

inline static constexpr unsigned int MNEIKGLNMEA_TypeDefinitionIndex = 13007;

struct alignas(8) MNEIKGLNMEA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNEIKGLNMEA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MNEIKGLNMEA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::MNEIKGLNMEA HCHFIJCEOFK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MNEIKGLNMEA CCPFNEJPEPE)
	{
		return ((::MNEIKGLNMEA(*)(::FlatBuffers::ByteBuffer*, ::MNEIKGLNMEA))((::PBYTE)hIl2Cpp + MNEIKGLNMEA_HCHFIJCEOFK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNEIKGLNMEA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::MNEIKGLNMEA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MNEIKGLNMEA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MNEIKGLNMEA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MNEIKGLNMEA HCHFIJCEOFK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MNEIKGLNMEA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MNEIKGLNMEA_HCHFIJCEOFK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNEIKGLNMEA_IGEMJOIFLJN_OFFSET))(this);
	}
};
