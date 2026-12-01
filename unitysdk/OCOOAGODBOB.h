#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LGEDFGBKIJM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OCOOAGODBOB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OCOOAGODBOB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OCOOAGODBOB_FJCCJKMLDIK_1_OFFSET UNITYSDK_OFFSET(0x1AB88880)
#define OCOOAGODBOB_FJCCJKMLDIK_OFFSET UNITYSDK_OFFSET(0x1AB88810)
#define OCOOAGODBOB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87EFF0)
#define OCOOAGODBOB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OCOOAGODBOB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87EFE0)
#define OCOOAGODBOB___INIT_OFFSET UNITYSDK_OFFSET(0x87EFC0)

inline static constexpr unsigned int OCOOAGODBOB_TypeDefinitionIndex = 10030;

struct alignas(8) OCOOAGODBOB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCOOAGODBOB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OCOOAGODBOB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::OCOOAGODBOB FJCCJKMLDIK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OCOOAGODBOB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OCOOAGODBOB_FJCCJKMLDIK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LGEDFGBKIJM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LGEDFGBKIJM&))((::PBYTE)hIl2Cpp + OCOOAGODBOB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCOOAGODBOB_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCOOAGODBOB_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::OCOOAGODBOB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OCOOAGODBOB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OCOOAGODBOB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OCOOAGODBOB FJCCJKMLDIK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OCOOAGODBOB CCPFNEJPEPE)
	{
		return ((::OCOOAGODBOB(*)(::FlatBuffers::ByteBuffer*, ::OCOOAGODBOB))((::PBYTE)hIl2Cpp + OCOOAGODBOB_FJCCJKMLDIK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
