#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DBBPNNKJMGK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HJOCKOHHJJE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HJOCKOHHJJE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HJOCKOHHJJE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7FA610)
#define HJOCKOHHJJE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HJOCKOHHJJE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7FA650)
#define HJOCKOHHJJE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7FA660)
#define HJOCKOHHJJE_PNEDHBDHIHA_1_OFFSET UNITYSDK_OFFSET(0x16368210)
#define HJOCKOHHJJE_PNEDHBDHIHA_OFFSET UNITYSDK_OFFSET(0x163681A0)
#define HJOCKOHHJJE___INIT_OFFSET UNITYSDK_OFFSET(0x7FA5F0)

inline static constexpr unsigned int HJOCKOHHJJE_TypeDefinitionIndex = 11758;

struct alignas(8) HJOCKOHHJJE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJOCKOHHJJE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJOCKOHHJJE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::HJOCKOHHJJE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HJOCKOHHJJE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJOCKOHHJJE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HJOCKOHHJJE PNEDHBDHIHA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HJOCKOHHJJE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJOCKOHHJJE_PNEDHBDHIHA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::HJOCKOHHJJE PNEDHBDHIHA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HJOCKOHHJJE CCPFNEJPEPE)
	{
		return ((::HJOCKOHHJJE(*)(::FlatBuffers::ByteBuffer*, ::HJOCKOHHJJE))((::PBYTE)hIl2Cpp + HJOCKOHHJJE_PNEDHBDHIHA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DBBPNNKJMGK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DBBPNNKJMGK&))((::PBYTE)hIl2Cpp + HJOCKOHHJJE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DBBPNNKJMGK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DBBPNNKJMGK&, ::System::Int32&))((::PBYTE)hIl2Cpp + HJOCKOHHJJE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJOCKOHHJJE_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJOCKOHHJJE_IGEMJOIFLJN_OFFSET))(this);
	}
};
