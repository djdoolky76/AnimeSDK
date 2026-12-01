#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OCMLEKDPLNH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MMCBMBFMGHN_ALPAKDJIJNH_1_OFFSET UNITYSDK_OFFSET(0x1AB6E1F0)
#define MMCBMBFMGHN_ALPAKDJIJNH_OFFSET UNITYSDK_OFFSET(0x1AB6E180)
#define MMCBMBFMGHN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MMCBMBFMGHN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MMCBMBFMGHN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87E8A0)
#define MMCBMBFMGHN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MMCBMBFMGHN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x87E8E0)
#define MMCBMBFMGHN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87E890)
#define MMCBMBFMGHN___INIT_OFFSET UNITYSDK_OFFSET(0x87E870)

inline static constexpr unsigned int MMCBMBFMGHN_TypeDefinitionIndex = 15119;

struct alignas(8) MMCBMBFMGHN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMCBMBFMGHN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MMCBMBFMGHN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::MMCBMBFMGHN ALPAKDJIJNH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MMCBMBFMGHN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MMCBMBFMGHN_ALPAKDJIJNH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMCBMBFMGHN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::MMCBMBFMGHN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MMCBMBFMGHN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MMCBMBFMGHN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMCBMBFMGHN_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 NKNFIFLPMIP, ::System::Int32 CFDBMJMLIOK, ::OCMLEKDPLNH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::OCMLEKDPLNH&, ::System::Int32&))((::PBYTE)hIl2Cpp + MMCBMBFMGHN_IANIECCBACE_OFFSET))(this, NKNFIFLPMIP, CFDBMJMLIOK, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::MMCBMBFMGHN ALPAKDJIJNH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MMCBMBFMGHN CCPFNEJPEPE)
	{
		return ((::MMCBMBFMGHN(*)(::FlatBuffers::ByteBuffer*, ::MMCBMBFMGHN))((::PBYTE)hIl2Cpp + MMCBMBFMGHN_ALPAKDJIJNH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OCMLEKDPLNH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OCMLEKDPLNH&))((::PBYTE)hIl2Cpp + MMCBMBFMGHN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
