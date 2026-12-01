#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JLFMEFGOLMH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FFINNECMOGD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FFINNECMOGD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FFINNECMOGD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7ABE90)
#define FFINNECMOGD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FFINNECMOGD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7ABED0)
#define FFINNECMOGD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7ABE80)
#define FFINNECMOGD_KBOGDKBAABB_1_OFFSET UNITYSDK_OFFSET(0x145B6250)
#define FFINNECMOGD_KBOGDKBAABB_OFFSET UNITYSDK_OFFSET(0x145B61B0)
#define FFINNECMOGD___INIT_OFFSET UNITYSDK_OFFSET(0x7ABE60)

inline static constexpr unsigned int FFINNECMOGD_TypeDefinitionIndex = 12603;

struct alignas(8) FFINNECMOGD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFINNECMOGD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFINNECMOGD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JLFMEFGOLMH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JLFMEFGOLMH&))((::PBYTE)hIl2Cpp + FFINNECMOGD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFINNECMOGD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FFINNECMOGD KBOGDKBAABB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FFINNECMOGD CCPFNEJPEPE)
	{
		return ((::FFINNECMOGD(*)(::FlatBuffers::ByteBuffer*, ::FFINNECMOGD))((::PBYTE)hIl2Cpp + FFINNECMOGD_KBOGDKBAABB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFINNECMOGD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FFINNECMOGD KBOGDKBAABB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FFINNECMOGD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFINNECMOGD_KBOGDKBAABB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::FFINNECMOGD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FFINNECMOGD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFINNECMOGD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JLFMEFGOLMH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JLFMEFGOLMH&, ::System::Int32&))((::PBYTE)hIl2Cpp + FFINNECMOGD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
