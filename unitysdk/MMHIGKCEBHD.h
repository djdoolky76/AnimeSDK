#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MCLLFAFCBOK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MMHIGKCEBHD_APJIEKPBBGB_1_OFFSET UNITYSDK_OFFSET(0x1E7AB050)
#define MMHIGKCEBHD_APJIEKPBBGB_OFFSET UNITYSDK_OFFSET(0x1E7AAFE0)
#define MMHIGKCEBHD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MMHIGKCEBHD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MMHIGKCEBHD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x92CFA0)
#define MMHIGKCEBHD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MMHIGKCEBHD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x92CFF0)
#define MMHIGKCEBHD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x92CFE0)
#define MMHIGKCEBHD___INIT_OFFSET UNITYSDK_OFFSET(0x92CF80)

inline static constexpr unsigned int MMHIGKCEBHD_TypeDefinitionIndex = 12180;

struct alignas(8) MMHIGKCEBHD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMHIGKCEBHD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MMHIGKCEBHD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MCLLFAFCBOK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MCLLFAFCBOK&))((::PBYTE)hIl2Cpp + MMHIGKCEBHD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::MMHIGKCEBHD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MMHIGKCEBHD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MMHIGKCEBHD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MMHIGKCEBHD APJIEKPBBGB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MMHIGKCEBHD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MMHIGKCEBHD_APJIEKPBBGB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMHIGKCEBHD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::MMHIGKCEBHD APJIEKPBBGB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MMHIGKCEBHD CCPFNEJPEPE)
	{
		return ((::MMHIGKCEBHD(*)(::FlatBuffers::ByteBuffer*, ::MMHIGKCEBHD))((::PBYTE)hIl2Cpp + MMHIGKCEBHD_APJIEKPBBGB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MCLLFAFCBOK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MCLLFAFCBOK&, ::System::Int32&))((::PBYTE)hIl2Cpp + MMHIGKCEBHD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMHIGKCEBHD_ELHEGLOJKPK_OFFSET))(this);
	}
};
