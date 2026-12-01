#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JAGINELMHKH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DFNIMBKAKFN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DFNIMBKAKFN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DFNIMBKAKFN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80F4B0)
#define DFNIMBKAKFN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DFNIMBKAKFN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x80F500)
#define DFNIMBKAKFN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80F4F0)
#define DFNIMBKAKFN_NHPMIHLDBHA_1_OFFSET UNITYSDK_OFFSET(0x16B30780)
#define DFNIMBKAKFN_NHPMIHLDBHA_OFFSET UNITYSDK_OFFSET(0x16B30710)
#define DFNIMBKAKFN___INIT_OFFSET UNITYSDK_OFFSET(0x80F490)

inline static constexpr unsigned int DFNIMBKAKFN_TypeDefinitionIndex = 17192;

struct alignas(8) DFNIMBKAKFN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFNIMBKAKFN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFNIMBKAKFN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DFNIMBKAKFN NHPMIHLDBHA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DFNIMBKAKFN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFNIMBKAKFN_NHPMIHLDBHA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::DFNIMBKAKFN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DFNIMBKAKFN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFNIMBKAKFN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DFNIMBKAKFN NHPMIHLDBHA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DFNIMBKAKFN CCPFNEJPEPE)
	{
		return ((::DFNIMBKAKFN(*)(::FlatBuffers::ByteBuffer*, ::DFNIMBKAKFN))((::PBYTE)hIl2Cpp + DFNIMBKAKFN_NHPMIHLDBHA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFNIMBKAKFN_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JAGINELMHKH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JAGINELMHKH&, ::System::Int32&))((::PBYTE)hIl2Cpp + DFNIMBKAKFN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFNIMBKAKFN_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JAGINELMHKH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JAGINELMHKH&))((::PBYTE)hIl2Cpp + DFNIMBKAKFN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
