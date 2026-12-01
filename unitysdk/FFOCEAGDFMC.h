#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JCGMGNOPEDH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FFOCEAGDFMC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FFOCEAGDFMC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FFOCEAGDFMC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D37D0)
#define FFOCEAGDFMC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FFOCEAGDFMC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D3810)
#define FFOCEAGDFMC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D37C0)
#define FFOCEAGDFMC_LGPOCKNBEIC_1_OFFSET UNITYSDK_OFFSET(0x152AAF60)
#define FFOCEAGDFMC_LGPOCKNBEIC_OFFSET UNITYSDK_OFFSET(0x152AAEF0)
#define FFOCEAGDFMC___INIT_OFFSET UNITYSDK_OFFSET(0x7D37A0)

inline static constexpr unsigned int FFOCEAGDFMC_TypeDefinitionIndex = 13789;

struct alignas(8) FFOCEAGDFMC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFOCEAGDFMC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFOCEAGDFMC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFOCEAGDFMC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFOCEAGDFMC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FFOCEAGDFMC LGPOCKNBEIC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FFOCEAGDFMC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFOCEAGDFMC_LGPOCKNBEIC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::FFOCEAGDFMC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FFOCEAGDFMC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFOCEAGDFMC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FFOCEAGDFMC LGPOCKNBEIC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FFOCEAGDFMC CCPFNEJPEPE)
	{
		return ((::FFOCEAGDFMC(*)(::FlatBuffers::ByteBuffer*, ::FFOCEAGDFMC))((::PBYTE)hIl2Cpp + FFOCEAGDFMC_LGPOCKNBEIC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JCGMGNOPEDH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JCGMGNOPEDH&, ::System::Int32&))((::PBYTE)hIl2Cpp + FFOCEAGDFMC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JCGMGNOPEDH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JCGMGNOPEDH&))((::PBYTE)hIl2Cpp + FFOCEAGDFMC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
