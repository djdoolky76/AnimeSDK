#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PJAMJJFLDDE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ICLICJAJKCC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ICLICJAJKCC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ICLICJAJKCC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x85CB10)
#define ICLICJAJKCC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ICLICJAJKCC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x85CB00)
#define ICLICJAJKCC_PBHBLCHGFFE_1_OFFSET UNITYSDK_OFFSET(0x18D41240)
#define ICLICJAJKCC_PBHBLCHGFFE_OFFSET UNITYSDK_OFFSET(0x18D411D0)
#define ICLICJAJKCC___INIT_OFFSET UNITYSDK_OFFSET(0x85CAE0)

inline static constexpr unsigned int ICLICJAJKCC_TypeDefinitionIndex = 13996;

struct alignas(8) ICLICJAJKCC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICLICJAJKCC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ICLICJAJKCC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICLICJAJKCC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::ICLICJAJKCC PBHBLCHGFFE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ICLICJAJKCC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ICLICJAJKCC_PBHBLCHGFFE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::ICLICJAJKCC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ICLICJAJKCC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ICLICJAJKCC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::ICLICJAJKCC PBHBLCHGFFE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ICLICJAJKCC CCPFNEJPEPE)
	{
		return ((::ICLICJAJKCC(*)(::FlatBuffers::ByteBuffer*, ::ICLICJAJKCC))((::PBYTE)hIl2Cpp + ICLICJAJKCC_PBHBLCHGFFE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PJAMJJFLDDE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PJAMJJFLDDE&))((::PBYTE)hIl2Cpp + ICLICJAJKCC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICLICJAJKCC_ELHEGLOJKPK_OFFSET))(this);
	}
};
