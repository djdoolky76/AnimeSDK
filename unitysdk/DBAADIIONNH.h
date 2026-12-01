#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JFKBLLOEEDB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DBAADIIONNH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DBAADIIONNH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DBAADIIONNH_EMKOILOLKBO_1_OFFSET UNITYSDK_OFFSET(0x149DFF60)
#define DBAADIIONNH_EMKOILOLKBO_OFFSET UNITYSDK_OFFSET(0x149DFF00)
#define DBAADIIONNH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B9820)
#define DBAADIIONNH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DBAADIIONNH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B9860)
#define DBAADIIONNH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B9810)
#define DBAADIIONNH___INIT_OFFSET UNITYSDK_OFFSET(0x7B97F0)

inline static constexpr unsigned int DBAADIIONNH_TypeDefinitionIndex = 15181;

struct alignas(8) DBAADIIONNH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBAADIIONNH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DBAADIIONNH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBAADIIONNH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::DBAADIIONNH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DBAADIIONNH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DBAADIIONNH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 FLAKIIIDPPP, ::System::Int32 NKNFIFLPMIP, ::JFKBLLOEEDB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::JFKBLLOEEDB&, ::System::Int32&))((::PBYTE)hIl2Cpp + DBAADIIONNH_IANIECCBACE_OFFSET))(this, FLAKIIIDPPP, NKNFIFLPMIP, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBAADIIONNH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::DBAADIIONNH EMKOILOLKBO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DBAADIIONNH CCPFNEJPEPE)
	{
		return ((::DBAADIIONNH(*)(::FlatBuffers::ByteBuffer*, ::DBAADIIONNH))((::PBYTE)hIl2Cpp + DBAADIIONNH_EMKOILOLKBO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JFKBLLOEEDB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JFKBLLOEEDB&))((::PBYTE)hIl2Cpp + DBAADIIONNH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::DBAADIIONNH EMKOILOLKBO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DBAADIIONNH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DBAADIIONNH_EMKOILOLKBO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
