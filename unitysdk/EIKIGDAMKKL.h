#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HGDNJOLKJHH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EIKIGDAMKKL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EIKIGDAMKKL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EIKIGDAMKKL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x836480)
#define EIKIGDAMKKL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EIKIGDAMKKL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8364D0)
#define EIKIGDAMKKL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8364C0)
#define EIKIGDAMKKL_KLPMDCHFIGI_1_OFFSET UNITYSDK_OFFSET(0x17B02120)
#define EIKIGDAMKKL_KLPMDCHFIGI_OFFSET UNITYSDK_OFFSET(0x17B020C0)
#define EIKIGDAMKKL___INIT_OFFSET UNITYSDK_OFFSET(0x836460)

inline static constexpr unsigned int EIKIGDAMKKL_TypeDefinitionIndex = 13138;

struct alignas(8) EIKIGDAMKKL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIKIGDAMKKL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EIKIGDAMKKL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::EIKIGDAMKKL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EIKIGDAMKKL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EIKIGDAMKKL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIKIGDAMKKL_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HGDNJOLKJHH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HGDNJOLKJHH&, ::System::Int32&))((::PBYTE)hIl2Cpp + EIKIGDAMKKL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HGDNJOLKJHH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HGDNJOLKJHH&))((::PBYTE)hIl2Cpp + EIKIGDAMKKL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::EIKIGDAMKKL KLPMDCHFIGI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EIKIGDAMKKL CCPFNEJPEPE)
	{
		return ((::EIKIGDAMKKL(*)(::FlatBuffers::ByteBuffer*, ::EIKIGDAMKKL))((::PBYTE)hIl2Cpp + EIKIGDAMKKL_KLPMDCHFIGI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::EIKIGDAMKKL KLPMDCHFIGI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EIKIGDAMKKL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EIKIGDAMKKL_KLPMDCHFIGI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EIKIGDAMKKL_ELHEGLOJKPK_OFFSET))(this);
	}
};
