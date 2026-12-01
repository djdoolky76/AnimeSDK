#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GPIANFEKGLP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EMPNOMPENND_BGLMLFMPAFF_1_OFFSET UNITYSDK_OFFSET(0x16D11180)
#define EMPNOMPENND_BGLMLFMPAFF_OFFSET UNITYSDK_OFFSET(0x16D11110)
#define EMPNOMPENND_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EMPNOMPENND_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EMPNOMPENND_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8158D0)
#define EMPNOMPENND_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EMPNOMPENND_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x815920)
#define EMPNOMPENND_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x815910)
#define EMPNOMPENND___INIT_OFFSET UNITYSDK_OFFSET(0x8158B0)

inline static constexpr unsigned int EMPNOMPENND_TypeDefinitionIndex = 16425;

struct alignas(8) EMPNOMPENND
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMPNOMPENND_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EMPNOMPENND___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::EMPNOMPENND FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EMPNOMPENND(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EMPNOMPENND_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::EMPNOMPENND BGLMLFMPAFF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EMPNOMPENND(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EMPNOMPENND_BGLMLFMPAFF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::EMPNOMPENND BGLMLFMPAFF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EMPNOMPENND CCPFNEJPEPE)
	{
		return ((::EMPNOMPENND(*)(::FlatBuffers::ByteBuffer*, ::EMPNOMPENND))((::PBYTE)hIl2Cpp + EMPNOMPENND_BGLMLFMPAFF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMPNOMPENND_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GPIANFEKGLP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GPIANFEKGLP&))((::PBYTE)hIl2Cpp + EMPNOMPENND_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMPNOMPENND_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GPIANFEKGLP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GPIANFEKGLP&, ::System::Int32&))((::PBYTE)hIl2Cpp + EMPNOMPENND_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
