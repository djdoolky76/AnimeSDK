#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MODPEKGLBBG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MMGOEDGDKJH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MMGOEDGDKJH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MMGOEDGDKJH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89F400)
#define MMGOEDGDKJH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MMGOEDGDKJH_IEGHNFHBBME_1_OFFSET UNITYSDK_OFFSET(0x1D7EC720)
#define MMGOEDGDKJH_IEGHNFHBBME_OFFSET UNITYSDK_OFFSET(0x1D7EC680)
#define MMGOEDGDKJH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89F3F0)
#define MMGOEDGDKJH___INIT_OFFSET UNITYSDK_OFFSET(0x89F3D0)

inline static constexpr unsigned int MMGOEDGDKJH_TypeDefinitionIndex = 17234;

struct alignas(8) MMGOEDGDKJH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMGOEDGDKJH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MMGOEDGDKJH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::MMGOEDGDKJH IEGHNFHBBME(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MMGOEDGDKJH CCPFNEJPEPE)
	{
		return ((::MMGOEDGDKJH(*)(::FlatBuffers::ByteBuffer*, ::MMGOEDGDKJH))((::PBYTE)hIl2Cpp + MMGOEDGDKJH_IEGHNFHBBME_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::MMGOEDGDKJH IEGHNFHBBME_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MMGOEDGDKJH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MMGOEDGDKJH_IEGHNFHBBME_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMGOEDGDKJH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::MMGOEDGDKJH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MMGOEDGDKJH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MMGOEDGDKJH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MODPEKGLBBG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MODPEKGLBBG&))((::PBYTE)hIl2Cpp + MMGOEDGDKJH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMGOEDGDKJH_ELHEGLOJKPK_OFFSET))(this);
	}
};
