#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IFDHCLIJCOE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IFDHCLIJCOE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x79FE60)
#define IFDHCLIJCOE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IFDHCLIJCOE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x79FE50)
#define IFDHCLIJCOE_LOJIGKNKGOE_1_OFFSET UNITYSDK_OFFSET(0x141D7250)
#define IFDHCLIJCOE_LOJIGKNKGOE_OFFSET UNITYSDK_OFFSET(0x141D71B0)
#define IFDHCLIJCOE___INIT_OFFSET UNITYSDK_OFFSET(0x79FE30)

inline static constexpr unsigned int IFDHCLIJCOE_TypeDefinitionIndex = 17286;

struct alignas(8) IFDHCLIJCOE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFDHCLIJCOE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IFDHCLIJCOE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFDHCLIJCOE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::IFDHCLIJCOE LOJIGKNKGOE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IFDHCLIJCOE CCPFNEJPEPE)
	{
		return ((::IFDHCLIJCOE(*)(::FlatBuffers::ByteBuffer*, ::IFDHCLIJCOE))((::PBYTE)hIl2Cpp + IFDHCLIJCOE_LOJIGKNKGOE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFDHCLIJCOE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::IFDHCLIJCOE LOJIGKNKGOE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IFDHCLIJCOE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IFDHCLIJCOE_LOJIGKNKGOE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::IFDHCLIJCOE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IFDHCLIJCOE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IFDHCLIJCOE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
