#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JMOJGPPHECB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IHJKNGDBCEL_ADDEILNNOMB_1_OFFSET UNITYSDK_OFFSET(0x1694FB00)
#define IHJKNGDBCEL_ADDEILNNOMB_OFFSET UNITYSDK_OFFSET(0x1694FA00)
#define IHJKNGDBCEL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IHJKNGDBCEL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IHJKNGDBCEL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x809FD0)
#define IHJKNGDBCEL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IHJKNGDBCEL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80A010)
#define IHJKNGDBCEL___INIT_OFFSET UNITYSDK_OFFSET(0x809FB0)

inline static constexpr unsigned int IHJKNGDBCEL_TypeDefinitionIndex = 10291;

struct alignas(8) IHJKNGDBCEL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHJKNGDBCEL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IHJKNGDBCEL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JMOJGPPHECB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JMOJGPPHECB&))((::PBYTE)hIl2Cpp + IHJKNGDBCEL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::IHJKNGDBCEL ADDEILNNOMB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IHJKNGDBCEL CCPFNEJPEPE)
	{
		return ((::IHJKNGDBCEL(*)(::FlatBuffers::ByteBuffer*, ::IHJKNGDBCEL))((::PBYTE)hIl2Cpp + IHJKNGDBCEL_ADDEILNNOMB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IHJKNGDBCEL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::IHJKNGDBCEL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IHJKNGDBCEL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IHJKNGDBCEL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::IHJKNGDBCEL ADDEILNNOMB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IHJKNGDBCEL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IHJKNGDBCEL_ADDEILNNOMB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHJKNGDBCEL_IGEMJOIFLJN_OFFSET))(this);
	}
};
