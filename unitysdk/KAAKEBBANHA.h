#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DKBCLCMHNFM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KAAKEBBANHA_ABAHNKIEABJ_1_OFFSET UNITYSDK_OFFSET(0x16E1CAB0)
#define KAAKEBBANHA_ABAHNKIEABJ_OFFSET UNITYSDK_OFFSET(0x16E1CA40)
#define KAAKEBBANHA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KAAKEBBANHA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KAAKEBBANHA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8186D0)
#define KAAKEBBANHA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KAAKEBBANHA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x818710)
#define KAAKEBBANHA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8186C0)
#define KAAKEBBANHA___INIT_OFFSET UNITYSDK_OFFSET(0x8186A0)

inline static constexpr unsigned int KAAKEBBANHA_TypeDefinitionIndex = 9229;

struct alignas(8) KAAKEBBANHA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAAKEBBANHA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KAAKEBBANHA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAAKEBBANHA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::KAAKEBBANHA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KAAKEBBANHA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KAAKEBBANHA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KAAKEBBANHA ABAHNKIEABJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KAAKEBBANHA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KAAKEBBANHA_ABAHNKIEABJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 NKEFCNKHNEE, ::System::Int32 BLHHDILFILH, ::DKBCLCMHNFM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::DKBCLCMHNFM&, ::System::Int32&))((::PBYTE)hIl2Cpp + KAAKEBBANHA_IANIECCBACE_OFFSET))(this, NKEFCNKHNEE, BLHHDILFILH, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::KAAKEBBANHA ABAHNKIEABJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KAAKEBBANHA CCPFNEJPEPE)
	{
		return ((::KAAKEBBANHA(*)(::FlatBuffers::ByteBuffer*, ::KAAKEBBANHA))((::PBYTE)hIl2Cpp + KAAKEBBANHA_ABAHNKIEABJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KAAKEBBANHA_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DKBCLCMHNFM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DKBCLCMHNFM&))((::PBYTE)hIl2Cpp + KAAKEBBANHA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
