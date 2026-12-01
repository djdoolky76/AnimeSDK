#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KMMAJGHJENB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MFEHDAKEODC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MFEHDAKEODC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MFEHDAKEODC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x92CDB0)
#define MFEHDAKEODC_FMHODOOMAFF_1_OFFSET UNITYSDK_OFFSET(0x1E7A3490)
#define MFEHDAKEODC_FMHODOOMAFF_OFFSET UNITYSDK_OFFSET(0x1E7A3430)
#define MFEHDAKEODC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MFEHDAKEODC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x92CDA0)
#define MFEHDAKEODC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x92CDF0)
#define MFEHDAKEODC___INIT_OFFSET UNITYSDK_OFFSET(0x92CD80)

inline static constexpr unsigned int MFEHDAKEODC_TypeDefinitionIndex = 10221;

struct alignas(8) MFEHDAKEODC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFEHDAKEODC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MFEHDAKEODC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KMMAJGHJENB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KMMAJGHJENB&, ::System::Int32&))((::PBYTE)hIl2Cpp + MFEHDAKEODC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::MFEHDAKEODC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MFEHDAKEODC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MFEHDAKEODC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MFEHDAKEODC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::MFEHDAKEODC FMHODOOMAFF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MFEHDAKEODC CCPFNEJPEPE)
	{
		return ((::MFEHDAKEODC(*)(::FlatBuffers::ByteBuffer*, ::MFEHDAKEODC))((::PBYTE)hIl2Cpp + MFEHDAKEODC_FMHODOOMAFF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFEHDAKEODC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KMMAJGHJENB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KMMAJGHJENB&))((::PBYTE)hIl2Cpp + MFEHDAKEODC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::MFEHDAKEODC FMHODOOMAFF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MFEHDAKEODC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MFEHDAKEODC_FMHODOOMAFF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
