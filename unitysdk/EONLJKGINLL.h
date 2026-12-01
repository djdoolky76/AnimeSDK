#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PAHLNGLHMPE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EONLJKGINLL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EONLJKGINLL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EONLJKGINLL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x831F30)
#define EONLJKGINLL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EONLJKGINLL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x831F80)
#define EONLJKGINLL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x831F70)
#define EONLJKGINLL_LKNGOGKOHPF_1_OFFSET UNITYSDK_OFFSET(0x17990290)
#define EONLJKGINLL_LKNGOGKOHPF_OFFSET UNITYSDK_OFFSET(0x179901F0)
#define EONLJKGINLL___INIT_OFFSET UNITYSDK_OFFSET(0x831F10)

inline static constexpr unsigned int EONLJKGINLL_TypeDefinitionIndex = 11428;

struct alignas(8) EONLJKGINLL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EONLJKGINLL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EONLJKGINLL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::EONLJKGINLL LKNGOGKOHPF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EONLJKGINLL CCPFNEJPEPE)
	{
		return ((::EONLJKGINLL(*)(::FlatBuffers::ByteBuffer*, ::EONLJKGINLL))((::PBYTE)hIl2Cpp + EONLJKGINLL_LKNGOGKOHPF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::EONLJKGINLL LKNGOGKOHPF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EONLJKGINLL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EONLJKGINLL_LKNGOGKOHPF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PAHLNGLHMPE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PAHLNGLHMPE&))((::PBYTE)hIl2Cpp + EONLJKGINLL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EONLJKGINLL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::EONLJKGINLL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EONLJKGINLL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EONLJKGINLL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EONLJKGINLL_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PAHLNGLHMPE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PAHLNGLHMPE&, ::System::Int32&))((::PBYTE)hIl2Cpp + EONLJKGINLL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
