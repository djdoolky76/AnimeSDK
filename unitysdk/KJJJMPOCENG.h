#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DCEBHMIDKJB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KJJJMPOCENG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KJJJMPOCENG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KJJJMPOCENG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82A090)
#define KJJJMPOCENG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KJJJMPOCENG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82A0E0)
#define KJJJMPOCENG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82A0D0)
#define KJJJMPOCENG_KDEIHDJBFLG_1_OFFSET UNITYSDK_OFFSET(0x1771B320)
#define KJJJMPOCENG_KDEIHDJBFLG_OFFSET UNITYSDK_OFFSET(0x1771B2B0)
#define KJJJMPOCENG___INIT_OFFSET UNITYSDK_OFFSET(0x82A070)

inline static constexpr unsigned int KJJJMPOCENG_TypeDefinitionIndex = 13890;

struct alignas(8) KJJJMPOCENG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJJJMPOCENG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KJJJMPOCENG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KJJJMPOCENG KDEIHDJBFLG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KJJJMPOCENG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KJJJMPOCENG_KDEIHDJBFLG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::KJJJMPOCENG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KJJJMPOCENG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KJJJMPOCENG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJJJMPOCENG_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DCEBHMIDKJB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DCEBHMIDKJB&, ::System::Int32&))((::PBYTE)hIl2Cpp + KJJJMPOCENG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJJJMPOCENG_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DCEBHMIDKJB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DCEBHMIDKJB&))((::PBYTE)hIl2Cpp + KJJJMPOCENG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::KJJJMPOCENG KDEIHDJBFLG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KJJJMPOCENG CCPFNEJPEPE)
	{
		return ((::KJJJMPOCENG(*)(::FlatBuffers::ByteBuffer*, ::KJJJMPOCENG))((::PBYTE)hIl2Cpp + KJJJMPOCENG_KDEIHDJBFLG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
