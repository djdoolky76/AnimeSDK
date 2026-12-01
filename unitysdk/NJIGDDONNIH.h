#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GBBHLGPGGIN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NJIGDDONNIH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NJIGDDONNIH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NJIGDDONNIH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8872B0)
#define NJIGDDONNIH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NJIGDDONNIH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8872A0)
#define NJIGDDONNIH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8872F0)
#define NJIGDDONNIH_MKAKIMCMGMP_1_OFFSET UNITYSDK_OFFSET(0x1BB8E540)
#define NJIGDDONNIH_MKAKIMCMGMP_OFFSET UNITYSDK_OFFSET(0x1BB8E440)
#define NJIGDDONNIH___INIT_OFFSET UNITYSDK_OFFSET(0x887280)

inline static constexpr unsigned int NJIGDDONNIH_TypeDefinitionIndex = 9478;

struct alignas(8) NJIGDDONNIH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJIGDDONNIH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NJIGDDONNIH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 ALBKGHCKILF, ::System::Int32 LPGHKMGLGKK, ::GBBHLGPGGIN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::GBBHLGPGGIN&, ::System::Int32&))((::PBYTE)hIl2Cpp + NJIGDDONNIH_IANIECCBACE_OFFSET))(this, ALBKGHCKILF, LPGHKMGLGKK, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::NJIGDDONNIH MKAKIMCMGMP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NJIGDDONNIH CCPFNEJPEPE)
	{
		return ((::NJIGDDONNIH(*)(::FlatBuffers::ByteBuffer*, ::NJIGDDONNIH))((::PBYTE)hIl2Cpp + NJIGDDONNIH_MKAKIMCMGMP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::NJIGDDONNIH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NJIGDDONNIH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NJIGDDONNIH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJIGDDONNIH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GBBHLGPGGIN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GBBHLGPGGIN&))((::PBYTE)hIl2Cpp + NJIGDDONNIH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::NJIGDDONNIH MKAKIMCMGMP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NJIGDDONNIH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NJIGDDONNIH_MKAKIMCMGMP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJIGDDONNIH_ELHEGLOJKPK_OFFSET))(this);
	}
};
