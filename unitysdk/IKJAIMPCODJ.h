#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BCDEEMJLHAN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IKJAIMPCODJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IKJAIMPCODJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IKJAIMPCODJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7FAD00)
#define IKJAIMPCODJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IKJAIMPCODJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7FAD40)
#define IKJAIMPCODJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7FACF0)
#define IKJAIMPCODJ_MMMBIHHODLL_1_OFFSET UNITYSDK_OFFSET(0x16376D60)
#define IKJAIMPCODJ_MMMBIHHODLL_OFFSET UNITYSDK_OFFSET(0x16376CF0)
#define IKJAIMPCODJ___INIT_OFFSET UNITYSDK_OFFSET(0x7FACD0)

inline static constexpr unsigned int IKJAIMPCODJ_TypeDefinitionIndex = 13616;

struct alignas(8) IKJAIMPCODJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKJAIMPCODJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IKJAIMPCODJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IKJAIMPCODJ MMMBIHHODLL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IKJAIMPCODJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IKJAIMPCODJ_MMMBIHHODLL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::IKJAIMPCODJ MMMBIHHODLL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IKJAIMPCODJ CCPFNEJPEPE)
	{
		return ((::IKJAIMPCODJ(*)(::FlatBuffers::ByteBuffer*, ::IKJAIMPCODJ))((::PBYTE)hIl2Cpp + IKJAIMPCODJ_MMMBIHHODLL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKJAIMPCODJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::IKJAIMPCODJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IKJAIMPCODJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IKJAIMPCODJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKJAIMPCODJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BCDEEMJLHAN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BCDEEMJLHAN&))((::PBYTE)hIl2Cpp + IKJAIMPCODJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BCDEEMJLHAN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BCDEEMJLHAN&, ::System::Int32&))((::PBYTE)hIl2Cpp + IKJAIMPCODJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
