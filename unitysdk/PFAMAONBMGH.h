#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JPOMMKBDHFG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PFAMAONBMGH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PFAMAONBMGH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PFAMAONBMGH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x935C30)
#define PFAMAONBMGH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PFAMAONBMGH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x935C70)
#define PFAMAONBMGH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x935C20)
#define PFAMAONBMGH_KCGHBLMLMLJ_1_OFFSET UNITYSDK_OFFSET(0x1EB4B0C0)
#define PFAMAONBMGH_KCGHBLMLMLJ_OFFSET UNITYSDK_OFFSET(0x1EB4B050)
#define PFAMAONBMGH___INIT_OFFSET UNITYSDK_OFFSET(0x935C00)

inline static constexpr unsigned int PFAMAONBMGH_TypeDefinitionIndex = 15336;

struct alignas(8) PFAMAONBMGH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFAMAONBMGH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PFAMAONBMGH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PFAMAONBMGH KCGHBLMLMLJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PFAMAONBMGH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PFAMAONBMGH_KCGHBLMLMLJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFAMAONBMGH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::PFAMAONBMGH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PFAMAONBMGH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PFAMAONBMGH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PFAMAONBMGH KCGHBLMLMLJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PFAMAONBMGH CCPFNEJPEPE)
	{
		return ((::PFAMAONBMGH(*)(::FlatBuffers::ByteBuffer*, ::PFAMAONBMGH))((::PBYTE)hIl2Cpp + PFAMAONBMGH_KCGHBLMLMLJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFAMAONBMGH_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JPOMMKBDHFG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JPOMMKBDHFG&))((::PBYTE)hIl2Cpp + PFAMAONBMGH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JPOMMKBDHFG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JPOMMKBDHFG&, ::System::Int32&))((::PBYTE)hIl2Cpp + PFAMAONBMGH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
