#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AHAMIMKJLFG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LACFPEFBEAB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LACFPEFBEAB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LACFPEFBEAB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B7B70)
#define LACFPEFBEAB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LACFPEFBEAB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B7B60)
#define LACFPEFBEAB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B7B50)
#define LACFPEFBEAB_JBOMEEHAPIL_1_OFFSET UNITYSDK_OFFSET(0x14973E10)
#define LACFPEFBEAB_JBOMEEHAPIL_OFFSET UNITYSDK_OFFSET(0x14973DA0)
#define LACFPEFBEAB___INIT_OFFSET UNITYSDK_OFFSET(0x7B7B30)

inline static constexpr unsigned int LACFPEFBEAB_TypeDefinitionIndex = 12998;

struct alignas(8) LACFPEFBEAB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LACFPEFBEAB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LACFPEFBEAB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LACFPEFBEAB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::LACFPEFBEAB JBOMEEHAPIL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LACFPEFBEAB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LACFPEFBEAB_JBOMEEHAPIL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 NKNFIFLPMIP, ::System::Int32 DCGIMHEJCLO, ::AHAMIMKJLFG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::AHAMIMKJLFG&, ::System::Int32&))((::PBYTE)hIl2Cpp + LACFPEFBEAB_IANIECCBACE_OFFSET))(this, NKNFIFLPMIP, DCGIMHEJCLO, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::LACFPEFBEAB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LACFPEFBEAB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LACFPEFBEAB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AHAMIMKJLFG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AHAMIMKJLFG&))((::PBYTE)hIl2Cpp + LACFPEFBEAB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LACFPEFBEAB_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::LACFPEFBEAB JBOMEEHAPIL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LACFPEFBEAB CCPFNEJPEPE)
	{
		return ((::LACFPEFBEAB(*)(::FlatBuffers::ByteBuffer*, ::LACFPEFBEAB))((::PBYTE)hIl2Cpp + LACFPEFBEAB_JBOMEEHAPIL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
