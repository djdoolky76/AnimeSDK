#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IFMIFNBOGKD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HBJCEMDKJIF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HBJCEMDKJIF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HBJCEMDKJIF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x848AB0)
#define HBJCEMDKJIF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HBJCEMDKJIF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x848A90)
#define HBJCEMDKJIF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x848AA0)
#define HBJCEMDKJIF_NAMMBCMLLPD_1_OFFSET UNITYSDK_OFFSET(0x1822D1A0)
#define HBJCEMDKJIF_NAMMBCMLLPD_OFFSET UNITYSDK_OFFSET(0x1822D130)
#define HBJCEMDKJIF___INIT_OFFSET UNITYSDK_OFFSET(0x848A70)

inline static constexpr unsigned int HBJCEMDKJIF_TypeDefinitionIndex = 14951;

struct alignas(8) HBJCEMDKJIF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBJCEMDKJIF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HBJCEMDKJIF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HBJCEMDKJIF NAMMBCMLLPD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HBJCEMDKJIF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HBJCEMDKJIF_NAMMBCMLLPD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBJCEMDKJIF_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IFMIFNBOGKD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IFMIFNBOGKD&, ::System::Int32&))((::PBYTE)hIl2Cpp + HBJCEMDKJIF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::HBJCEMDKJIF NAMMBCMLLPD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HBJCEMDKJIF CCPFNEJPEPE)
	{
		return ((::HBJCEMDKJIF(*)(::FlatBuffers::ByteBuffer*, ::HBJCEMDKJIF))((::PBYTE)hIl2Cpp + HBJCEMDKJIF_NAMMBCMLLPD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBJCEMDKJIF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::HBJCEMDKJIF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HBJCEMDKJIF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HBJCEMDKJIF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IFMIFNBOGKD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IFMIFNBOGKD&))((::PBYTE)hIl2Cpp + HBJCEMDKJIF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
