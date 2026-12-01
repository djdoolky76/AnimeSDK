#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HOCOBAIHFKC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ALCDDGFJLED_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ALCDDGFJLED_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ALCDDGFJLED_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8304C0)
#define ALCDDGFJLED_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ALCDDGFJLED_HJMGMHIDEKD_1_OFFSET UNITYSDK_OFFSET(0x17955E40)
#define ALCDDGFJLED_HJMGMHIDEKD_OFFSET UNITYSDK_OFFSET(0x17955DE0)
#define ALCDDGFJLED_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x830500)
#define ALCDDGFJLED___INIT_OFFSET UNITYSDK_OFFSET(0x8304A0)

inline static constexpr unsigned int ALCDDGFJLED_TypeDefinitionIndex = 15538;

struct alignas(8) ALCDDGFJLED
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALCDDGFJLED_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALCDDGFJLED___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HOCOBAIHFKC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HOCOBAIHFKC&))((::PBYTE)hIl2Cpp + ALCDDGFJLED_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALCDDGFJLED_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::ALCDDGFJLED FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ALCDDGFJLED(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALCDDGFJLED_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALCDDGFJLED_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::ALCDDGFJLED HJMGMHIDEKD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ALCDDGFJLED CCPFNEJPEPE)
	{
		return ((::ALCDDGFJLED(*)(::FlatBuffers::ByteBuffer*, ::ALCDDGFJLED))((::PBYTE)hIl2Cpp + ALCDDGFJLED_HJMGMHIDEKD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::ALCDDGFJLED HJMGMHIDEKD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ALCDDGFJLED(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALCDDGFJLED_HJMGMHIDEKD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
