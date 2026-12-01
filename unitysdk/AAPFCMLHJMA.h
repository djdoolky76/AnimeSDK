#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JDKPBEHMCLP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AAPFCMLHJMA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AAPFCMLHJMA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AAPFCMLHJMA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A9C80)
#define AAPFCMLHJMA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AAPFCMLHJMA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7A9C60)
#define AAPFCMLHJMA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A9C70)
#define AAPFCMLHJMA_LKBOAHHLFMM_1_OFFSET UNITYSDK_OFFSET(0x1457E820)
#define AAPFCMLHJMA_LKBOAHHLFMM_OFFSET UNITYSDK_OFFSET(0x1457E780)
#define AAPFCMLHJMA___INIT_OFFSET UNITYSDK_OFFSET(0x7A9C40)

inline static constexpr unsigned int AAPFCMLHJMA_TypeDefinitionIndex = 11366;

struct alignas(8) AAPFCMLHJMA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPFCMLHJMA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AAPFCMLHJMA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JDKPBEHMCLP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JDKPBEHMCLP&))((::PBYTE)hIl2Cpp + AAPFCMLHJMA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JDKPBEHMCLP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JDKPBEHMCLP&, ::System::Int32&))((::PBYTE)hIl2Cpp + AAPFCMLHJMA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::AAPFCMLHJMA LKBOAHHLFMM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AAPFCMLHJMA CCPFNEJPEPE)
	{
		return ((::AAPFCMLHJMA(*)(::FlatBuffers::ByteBuffer*, ::AAPFCMLHJMA))((::PBYTE)hIl2Cpp + AAPFCMLHJMA_LKBOAHHLFMM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::AAPFCMLHJMA LKBOAHHLFMM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AAPFCMLHJMA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AAPFCMLHJMA_LKBOAHHLFMM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPFCMLHJMA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::AAPFCMLHJMA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AAPFCMLHJMA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AAPFCMLHJMA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPFCMLHJMA_ELHEGLOJKPK_OFFSET))(this);
	}
};
