#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CDGDPENIJKK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FLEMNFKGJMM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FLEMNFKGJMM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FLEMNFKGJMM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87C670)
#define FLEMNFKGJMM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FLEMNFKGJMM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x87C650)
#define FLEMNFKGJMM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87C660)
#define FLEMNFKGJMM_JKNGODHHHIA_1_OFFSET UNITYSDK_OFFSET(0x1A6CD6E0)
#define FLEMNFKGJMM_JKNGODHHHIA_OFFSET UNITYSDK_OFFSET(0x1A6CD5E0)
#define FLEMNFKGJMM___INIT_OFFSET UNITYSDK_OFFSET(0x87C630)

inline static constexpr unsigned int FLEMNFKGJMM_TypeDefinitionIndex = 14271;

struct alignas(8) FLEMNFKGJMM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLEMNFKGJMM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FLEMNFKGJMM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 DBEGEGPGOON, ::System::Int32 FNHICHPIEML, ::CDGDPENIJKK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::CDGDPENIJKK&, ::System::Int32&))((::PBYTE)hIl2Cpp + FLEMNFKGJMM_IANIECCBACE_OFFSET))(this, DBEGEGPGOON, FNHICHPIEML, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::FLEMNFKGJMM JKNGODHHHIA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FLEMNFKGJMM CCPFNEJPEPE)
	{
		return ((::FLEMNFKGJMM(*)(::FlatBuffers::ByteBuffer*, ::FLEMNFKGJMM))((::PBYTE)hIl2Cpp + FLEMNFKGJMM_JKNGODHHHIA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLEMNFKGJMM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FLEMNFKGJMM JKNGODHHHIA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FLEMNFKGJMM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FLEMNFKGJMM_JKNGODHHHIA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CDGDPENIJKK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CDGDPENIJKK&))((::PBYTE)hIl2Cpp + FLEMNFKGJMM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLEMNFKGJMM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::FLEMNFKGJMM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FLEMNFKGJMM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FLEMNFKGJMM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
