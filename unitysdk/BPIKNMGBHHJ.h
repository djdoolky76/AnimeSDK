#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DABBELDCOLM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BPIKNMGBHHJ_BKHADLHIIFH_1_OFFSET UNITYSDK_OFFSET(0x168951A0)
#define BPIKNMGBHHJ_BKHADLHIIFH_OFFSET UNITYSDK_OFFSET(0x16895140)
#define BPIKNMGBHHJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BPIKNMGBHHJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BPIKNMGBHHJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x806410)
#define BPIKNMGBHHJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BPIKNMGBHHJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x806450)
#define BPIKNMGBHHJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x806460)
#define BPIKNMGBHHJ___INIT_OFFSET UNITYSDK_OFFSET(0x8063F0)

inline static constexpr unsigned int BPIKNMGBHHJ_TypeDefinitionIndex = 17349;

struct alignas(8) BPIKNMGBHHJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPIKNMGBHHJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BPIKNMGBHHJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BPIKNMGBHHJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::BPIKNMGBHHJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BPIKNMGBHHJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BPIKNMGBHHJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::BPIKNMGBHHJ BKHADLHIIFH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BPIKNMGBHHJ CCPFNEJPEPE)
	{
		return ((::BPIKNMGBHHJ(*)(::FlatBuffers::ByteBuffer*, ::BPIKNMGBHHJ))((::PBYTE)hIl2Cpp + BPIKNMGBHHJ_BKHADLHIIFH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::BPIKNMGBHHJ BKHADLHIIFH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BPIKNMGBHHJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BPIKNMGBHHJ_BKHADLHIIFH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DABBELDCOLM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DABBELDCOLM&, ::System::Int32&))((::PBYTE)hIl2Cpp + BPIKNMGBHHJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPIKNMGBHHJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DABBELDCOLM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DABBELDCOLM&))((::PBYTE)hIl2Cpp + BPIKNMGBHHJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
