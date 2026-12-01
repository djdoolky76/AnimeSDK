#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KIAFCMPDHDO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KIAFCMPDHDO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82DEA0)
#define KIAFCMPDHDO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KIAFCMPDHDO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82DE90)
#define KIAFCMPDHDO_OFPJEOCMAMI_1_OFFSET UNITYSDK_OFFSET(0x1782C090)
#define KIAFCMPDHDO_OFPJEOCMAMI_OFFSET UNITYSDK_OFFSET(0x1782BFF0)
#define KIAFCMPDHDO___INIT_OFFSET UNITYSDK_OFFSET(0x82DE70)

inline static constexpr unsigned int KIAFCMPDHDO_TypeDefinitionIndex = 16116;

struct alignas(8) KIAFCMPDHDO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIAFCMPDHDO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KIAFCMPDHDO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIAFCMPDHDO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::KIAFCMPDHDO OFPJEOCMAMI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KIAFCMPDHDO CCPFNEJPEPE)
	{
		return ((::KIAFCMPDHDO(*)(::FlatBuffers::ByteBuffer*, ::KIAFCMPDHDO))((::PBYTE)hIl2Cpp + KIAFCMPDHDO_OFPJEOCMAMI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::KIAFCMPDHDO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KIAFCMPDHDO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KIAFCMPDHDO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KIAFCMPDHDO OFPJEOCMAMI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KIAFCMPDHDO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KIAFCMPDHDO_OFPJEOCMAMI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIAFCMPDHDO_ELHEGLOJKPK_OFFSET))(this);
	}
};
