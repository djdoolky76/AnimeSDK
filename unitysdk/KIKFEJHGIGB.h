#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EJNIHDGBLOI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KIKFEJHGIGB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KIKFEJHGIGB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KIKFEJHGIGB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x822760)
#define KIKFEJHGIGB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KIKFEJHGIGB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8227A0)
#define KIKFEJHGIGB_PLCOKKPJFJO_1_OFFSET UNITYSDK_OFFSET(0x1744FE50)
#define KIKFEJHGIGB_PLCOKKPJFJO_OFFSET UNITYSDK_OFFSET(0x1744FD90)
#define KIKFEJHGIGB___INIT_OFFSET UNITYSDK_OFFSET(0x822740)

inline static constexpr unsigned int KIKFEJHGIGB_TypeDefinitionIndex = 11286;

struct alignas(8) KIKFEJHGIGB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIKFEJHGIGB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KIKFEJHGIGB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EJNIHDGBLOI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EJNIHDGBLOI&))((::PBYTE)hIl2Cpp + KIKFEJHGIGB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::KIKFEJHGIGB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KIKFEJHGIGB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KIKFEJHGIGB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KIKFEJHGIGB PLCOKKPJFJO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KIKFEJHGIGB CCPFNEJPEPE)
	{
		return ((::KIKFEJHGIGB(*)(::FlatBuffers::ByteBuffer*, ::KIKFEJHGIGB))((::PBYTE)hIl2Cpp + KIKFEJHGIGB_PLCOKKPJFJO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIKFEJHGIGB_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIKFEJHGIGB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::KIKFEJHGIGB PLCOKKPJFJO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KIKFEJHGIGB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KIKFEJHGIGB_PLCOKKPJFJO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
