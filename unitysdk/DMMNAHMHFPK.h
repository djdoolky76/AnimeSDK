#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KEIHBMHNELD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DMMNAHMHFPK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DMMNAHMHFPK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DMMNAHMHFPK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x831A60)
#define DMMNAHMHFPK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DMMNAHMHFPK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x831AB0)
#define DMMNAHMHFPK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x831AA0)
#define DMMNAHMHFPK_PLBCAFHFMKG_1_OFFSET UNITYSDK_OFFSET(0x17986270)
#define DMMNAHMHFPK_PLBCAFHFMKG_OFFSET UNITYSDK_OFFSET(0x17986200)
#define DMMNAHMHFPK___INIT_OFFSET UNITYSDK_OFFSET(0x831A40)

inline static constexpr unsigned int DMMNAHMHFPK_TypeDefinitionIndex = 10599;

struct alignas(8) DMMNAHMHFPK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMNAHMHFPK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DMMNAHMHFPK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DMMNAHMHFPK PLBCAFHFMKG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DMMNAHMHFPK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DMMNAHMHFPK_PLBCAFHFMKG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::DMMNAHMHFPK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DMMNAHMHFPK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DMMNAHMHFPK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KEIHBMHNELD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KEIHBMHNELD&))((::PBYTE)hIl2Cpp + DMMNAHMHFPK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::DMMNAHMHFPK PLBCAFHFMKG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DMMNAHMHFPK CCPFNEJPEPE)
	{
		return ((::DMMNAHMHFPK(*)(::FlatBuffers::ByteBuffer*, ::DMMNAHMHFPK))((::PBYTE)hIl2Cpp + DMMNAHMHFPK_PLBCAFHFMKG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMNAHMHFPK_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KEIHBMHNELD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KEIHBMHNELD&, ::System::Int32&))((::PBYTE)hIl2Cpp + DMMNAHMHFPK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMNAHMHFPK_ELHEGLOJKPK_OFFSET))(this);
	}
};
