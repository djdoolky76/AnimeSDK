#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BKJOCBAMCLK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EIBIBLNIOKO_CLIMMELDJFK_1_OFFSET UNITYSDK_OFFSET(0x174F0F20)
#define EIBIBLNIOKO_CLIMMELDJFK_OFFSET UNITYSDK_OFFSET(0x174F0EB0)
#define EIBIBLNIOKO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EIBIBLNIOKO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EIBIBLNIOKO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x825960)
#define EIBIBLNIOKO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EIBIBLNIOKO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x825950)
#define EIBIBLNIOKO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x825940)
#define EIBIBLNIOKO___INIT_OFFSET UNITYSDK_OFFSET(0x825920)

inline static constexpr unsigned int EIBIBLNIOKO_TypeDefinitionIndex = 9462;

struct alignas(8) EIBIBLNIOKO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIBIBLNIOKO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EIBIBLNIOKO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIBIBLNIOKO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BKJOCBAMCLK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BKJOCBAMCLK&, ::System::Int32&))((::PBYTE)hIl2Cpp + EIBIBLNIOKO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::EIBIBLNIOKO CLIMMELDJFK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EIBIBLNIOKO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EIBIBLNIOKO_CLIMMELDJFK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::EIBIBLNIOKO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EIBIBLNIOKO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EIBIBLNIOKO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::EIBIBLNIOKO CLIMMELDJFK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EIBIBLNIOKO CCPFNEJPEPE)
	{
		return ((::EIBIBLNIOKO(*)(::FlatBuffers::ByteBuffer*, ::EIBIBLNIOKO))((::PBYTE)hIl2Cpp + EIBIBLNIOKO_CLIMMELDJFK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EIBIBLNIOKO_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BKJOCBAMCLK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BKJOCBAMCLK&))((::PBYTE)hIl2Cpp + EIBIBLNIOKO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
