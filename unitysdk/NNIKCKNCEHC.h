#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AKEMIEHAKGM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NNIKCKNCEHC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NNIKCKNCEHC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NNIKCKNCEHC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x899920)
#define NNIKCKNCEHC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NNIKCKNCEHC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x899910)
#define NNIKCKNCEHC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x899900)
#define NNIKCKNCEHC_LPJAAFPIOGL_1_OFFSET UNITYSDK_OFFSET(0x1D258990)
#define NNIKCKNCEHC_LPJAAFPIOGL_OFFSET UNITYSDK_OFFSET(0x1D258920)
#define NNIKCKNCEHC___INIT_OFFSET UNITYSDK_OFFSET(0x8998E0)

inline static constexpr unsigned int NNIKCKNCEHC_TypeDefinitionIndex = 17105;

struct alignas(8) NNIKCKNCEHC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNIKCKNCEHC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NNIKCKNCEHC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNIKCKNCEHC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::NNIKCKNCEHC LPJAAFPIOGL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NNIKCKNCEHC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NNIKCKNCEHC_LPJAAFPIOGL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::NNIKCKNCEHC LPJAAFPIOGL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NNIKCKNCEHC CCPFNEJPEPE)
	{
		return ((::NNIKCKNCEHC(*)(::FlatBuffers::ByteBuffer*, ::NNIKCKNCEHC))((::PBYTE)hIl2Cpp + NNIKCKNCEHC_LPJAAFPIOGL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNIKCKNCEHC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AKEMIEHAKGM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AKEMIEHAKGM&))((::PBYTE)hIl2Cpp + NNIKCKNCEHC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AKEMIEHAKGM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AKEMIEHAKGM&, ::System::Int32&))((::PBYTE)hIl2Cpp + NNIKCKNCEHC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::NNIKCKNCEHC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NNIKCKNCEHC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NNIKCKNCEHC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
