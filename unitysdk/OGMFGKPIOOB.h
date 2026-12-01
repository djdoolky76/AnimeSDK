#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HBOOPHJGGAE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OGMFGKPIOOB_AEHJKPANAKD_1_OFFSET UNITYSDK_OFFSET(0x18C5BE50)
#define OGMFGKPIOOB_AEHJKPANAKD_OFFSET UNITYSDK_OFFSET(0x18C5BD50)
#define OGMFGKPIOOB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OGMFGKPIOOB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OGMFGKPIOOB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x858460)
#define OGMFGKPIOOB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OGMFGKPIOOB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x858450)
#define OGMFGKPIOOB___INIT_OFFSET UNITYSDK_OFFSET(0x858430)

inline static constexpr unsigned int OGMFGKPIOOB_TypeDefinitionIndex = 11484;

struct alignas(8) OGMFGKPIOOB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGMFGKPIOOB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OGMFGKPIOOB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HBOOPHJGGAE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HBOOPHJGGAE&))((::PBYTE)hIl2Cpp + OGMFGKPIOOB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::OGMFGKPIOOB AEHJKPANAKD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OGMFGKPIOOB CCPFNEJPEPE)
	{
		return ((::OGMFGKPIOOB(*)(::FlatBuffers::ByteBuffer*, ::OGMFGKPIOOB))((::PBYTE)hIl2Cpp + OGMFGKPIOOB_AEHJKPANAKD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGMFGKPIOOB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::OGMFGKPIOOB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OGMFGKPIOOB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OGMFGKPIOOB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OGMFGKPIOOB AEHJKPANAKD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OGMFGKPIOOB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OGMFGKPIOOB_AEHJKPANAKD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGMFGKPIOOB_ELHEGLOJKPK_OFFSET))(this);
	}
};
