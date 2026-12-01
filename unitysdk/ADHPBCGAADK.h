#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ILDJLPPIEJF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ADHPBCGAADK_DABDNNAJOOF_1_OFFSET UNITYSDK_OFFSET(0x1900B890)
#define ADHPBCGAADK_DABDNNAJOOF_OFFSET UNITYSDK_OFFSET(0x1900B820)
#define ADHPBCGAADK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ADHPBCGAADK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ADHPBCGAADK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x862AA0)
#define ADHPBCGAADK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ADHPBCGAADK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x862A80)
#define ADHPBCGAADK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x862A90)
#define ADHPBCGAADK___INIT_OFFSET UNITYSDK_OFFSET(0x862A60)

inline static constexpr unsigned int ADHPBCGAADK_TypeDefinitionIndex = 11105;

struct alignas(8) ADHPBCGAADK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADHPBCGAADK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADHPBCGAADK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ILDJLPPIEJF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ILDJLPPIEJF&, ::System::Int32&))((::PBYTE)hIl2Cpp + ADHPBCGAADK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADHPBCGAADK_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADHPBCGAADK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::ADHPBCGAADK DABDNNAJOOF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ADHPBCGAADK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADHPBCGAADK_DABDNNAJOOF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::ADHPBCGAADK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ADHPBCGAADK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADHPBCGAADK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::ADHPBCGAADK DABDNNAJOOF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ADHPBCGAADK CCPFNEJPEPE)
	{
		return ((::ADHPBCGAADK(*)(::FlatBuffers::ByteBuffer*, ::ADHPBCGAADK))((::PBYTE)hIl2Cpp + ADHPBCGAADK_DABDNNAJOOF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ILDJLPPIEJF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ILDJLPPIEJF&))((::PBYTE)hIl2Cpp + ADHPBCGAADK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
