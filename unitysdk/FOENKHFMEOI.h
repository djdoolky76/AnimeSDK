#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OBMCMPABCIB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FOENKHFMEOI_EJHKCOGIMOC_1_OFFSET UNITYSDK_OFFSET(0x169323A0)
#define FOENKHFMEOI_EJHKCOGIMOC_OFFSET UNITYSDK_OFFSET(0x16932200)
#define FOENKHFMEOI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FOENKHFMEOI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FOENKHFMEOI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x809650)
#define FOENKHFMEOI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FOENKHFMEOI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x809690)
#define FOENKHFMEOI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x809640)
#define FOENKHFMEOI___INIT_OFFSET UNITYSDK_OFFSET(0x809620)

inline static constexpr unsigned int FOENKHFMEOI_TypeDefinitionIndex = 14871;

struct alignas(8) FOENKHFMEOI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOENKHFMEOI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOENKHFMEOI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FOENKHFMEOI EJHKCOGIMOC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FOENKHFMEOI CCPFNEJPEPE)
	{
		return ((::FOENKHFMEOI(*)(::FlatBuffers::ByteBuffer*, ::FOENKHFMEOI))((::PBYTE)hIl2Cpp + FOENKHFMEOI_EJHKCOGIMOC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOENKHFMEOI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::FOENKHFMEOI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FOENKHFMEOI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOENKHFMEOI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OBMCMPABCIB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OBMCMPABCIB&))((::PBYTE)hIl2Cpp + FOENKHFMEOI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOENKHFMEOI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FOENKHFMEOI EJHKCOGIMOC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FOENKHFMEOI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOENKHFMEOI_EJHKCOGIMOC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OBMCMPABCIB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OBMCMPABCIB&, ::System::Int32&))((::PBYTE)hIl2Cpp + FOENKHFMEOI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
