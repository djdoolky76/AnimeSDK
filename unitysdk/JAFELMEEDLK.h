#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NHJLLNHOMPE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JAFELMEEDLK_BHBGNEJANGN_1_OFFSET UNITYSDK_OFFSET(0x1781E010)
#define JAFELMEEDLK_BHBGNEJANGN_OFFSET UNITYSDK_OFFSET(0x177F9DB0)
#define JAFELMEEDLK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JAFELMEEDLK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JAFELMEEDLK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82D740)
#define JAFELMEEDLK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JAFELMEEDLK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82D730)
#define JAFELMEEDLK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82D720)
#define JAFELMEEDLK___INIT_OFFSET UNITYSDK_OFFSET(0x82D700)

inline static constexpr unsigned int JAFELMEEDLK_TypeDefinitionIndex = 14074;

struct alignas(8) JAFELMEEDLK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAFELMEEDLK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JAFELMEEDLK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::JAFELMEEDLK BHBGNEJANGN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JAFELMEEDLK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JAFELMEEDLK_BHBGNEJANGN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAFELMEEDLK_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NHJLLNHOMPE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NHJLLNHOMPE&, ::System::Int32&))((::PBYTE)hIl2Cpp + JAFELMEEDLK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::JAFELMEEDLK BHBGNEJANGN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JAFELMEEDLK CCPFNEJPEPE)
	{
		return ((::JAFELMEEDLK(*)(::FlatBuffers::ByteBuffer*, ::JAFELMEEDLK))((::PBYTE)hIl2Cpp + JAFELMEEDLK_BHBGNEJANGN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NHJLLNHOMPE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NHJLLNHOMPE&))((::PBYTE)hIl2Cpp + JAFELMEEDLK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::JAFELMEEDLK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JAFELMEEDLK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JAFELMEEDLK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAFELMEEDLK_ELHEGLOJKPK_OFFSET))(this);
	}
};
