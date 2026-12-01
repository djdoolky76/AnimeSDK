#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PLBHAKJONKA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ODEPPCAFBPG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ODEPPCAFBPG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ODEPPCAFBPG_FFBLGMGMLCB_1_OFFSET UNITYSDK_OFFSET(0x1DA23B40)
#define ODEPPCAFBPG_FFBLGMGMLCB_OFFSET UNITYSDK_OFFSET(0x1DA23A00)
#define ODEPPCAFBPG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A4740)
#define ODEPPCAFBPG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ODEPPCAFBPG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A4780)
#define ODEPPCAFBPG___INIT_OFFSET UNITYSDK_OFFSET(0x8A4720)

inline static constexpr unsigned int ODEPPCAFBPG_TypeDefinitionIndex = 14391;

struct alignas(8) ODEPPCAFBPG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODEPPCAFBPG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ODEPPCAFBPG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::ODEPPCAFBPG FFBLGMGMLCB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ODEPPCAFBPG CCPFNEJPEPE)
	{
		return ((::ODEPPCAFBPG(*)(::FlatBuffers::ByteBuffer*, ::ODEPPCAFBPG))((::PBYTE)hIl2Cpp + ODEPPCAFBPG_FFBLGMGMLCB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PLBHAKJONKA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PLBHAKJONKA&))((::PBYTE)hIl2Cpp + ODEPPCAFBPG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::ODEPPCAFBPG FFBLGMGMLCB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ODEPPCAFBPG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ODEPPCAFBPG_FFBLGMGMLCB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::ODEPPCAFBPG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ODEPPCAFBPG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ODEPPCAFBPG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODEPPCAFBPG_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODEPPCAFBPG_IGEMJOIFLJN_OFFSET))(this);
	}
};
