#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EOHMFOGBOLC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BDEGIPNDNJO_CMLDOFDAHEG_1_OFFSET UNITYSDK_OFFSET(0x16B132F0)
#define BDEGIPNDNJO_CMLDOFDAHEG_OFFSET UNITYSDK_OFFSET(0x16B13280)
#define BDEGIPNDNJO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BDEGIPNDNJO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BDEGIPNDNJO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80DC90)
#define BDEGIPNDNJO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BDEGIPNDNJO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80DC80)
#define BDEGIPNDNJO___INIT_OFFSET UNITYSDK_OFFSET(0x80DC60)

inline static constexpr unsigned int BDEGIPNDNJO_TypeDefinitionIndex = 10534;

struct alignas(8) BDEGIPNDNJO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDEGIPNDNJO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BDEGIPNDNJO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDEGIPNDNJO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::BDEGIPNDNJO CMLDOFDAHEG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BDEGIPNDNJO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BDEGIPNDNJO_CMLDOFDAHEG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDEGIPNDNJO_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EOHMFOGBOLC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EOHMFOGBOLC&))((::PBYTE)hIl2Cpp + BDEGIPNDNJO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::BDEGIPNDNJO CMLDOFDAHEG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BDEGIPNDNJO CCPFNEJPEPE)
	{
		return ((::BDEGIPNDNJO(*)(::FlatBuffers::ByteBuffer*, ::BDEGIPNDNJO))((::PBYTE)hIl2Cpp + BDEGIPNDNJO_CMLDOFDAHEG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::BDEGIPNDNJO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BDEGIPNDNJO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BDEGIPNDNJO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
