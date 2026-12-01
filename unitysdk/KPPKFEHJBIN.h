#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HLFFKNGHPCH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KPPKFEHJBIN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KPPKFEHJBIN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KPPKFEHJBIN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x839260)
#define KPPKFEHJBIN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KPPKFEHJBIN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x839250)
#define KPPKFEHJBIN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x839240)
#define KPPKFEHJBIN_NPGILIFHDDE_1_OFFSET UNITYSDK_OFFSET(0x17C46010)
#define KPPKFEHJBIN_NPGILIFHDDE_OFFSET UNITYSDK_OFFSET(0x17C45FA0)
#define KPPKFEHJBIN___INIT_OFFSET UNITYSDK_OFFSET(0x839220)

inline static constexpr unsigned int KPPKFEHJBIN_TypeDefinitionIndex = 17564;

struct alignas(8) KPPKFEHJBIN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPKFEHJBIN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KPPKFEHJBIN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KPPKFEHJBIN NPGILIFHDDE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KPPKFEHJBIN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KPPKFEHJBIN_NPGILIFHDDE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HLFFKNGHPCH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HLFFKNGHPCH&))((::PBYTE)hIl2Cpp + KPPKFEHJBIN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::KPPKFEHJBIN NPGILIFHDDE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KPPKFEHJBIN CCPFNEJPEPE)
	{
		return ((::KPPKFEHJBIN(*)(::FlatBuffers::ByteBuffer*, ::KPPKFEHJBIN))((::PBYTE)hIl2Cpp + KPPKFEHJBIN_NPGILIFHDDE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPKFEHJBIN_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPKFEHJBIN_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HLFFKNGHPCH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HLFFKNGHPCH&, ::System::Int32&))((::PBYTE)hIl2Cpp + KPPKFEHJBIN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::KPPKFEHJBIN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KPPKFEHJBIN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KPPKFEHJBIN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
