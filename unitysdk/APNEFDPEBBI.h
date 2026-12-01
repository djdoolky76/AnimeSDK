#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NKBPDKCFLKC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define APNEFDPEBBI_BDEPDPNKGNE_1_OFFSET UNITYSDK_OFFSET(0x1909D680)
#define APNEFDPEBBI_BDEPDPNKGNE_OFFSET UNITYSDK_OFFSET(0x1909D610)
#define APNEFDPEBBI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define APNEFDPEBBI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define APNEFDPEBBI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86AFE0)
#define APNEFDPEBBI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define APNEFDPEBBI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86B020)
#define APNEFDPEBBI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86B030)
#define APNEFDPEBBI___INIT_OFFSET UNITYSDK_OFFSET(0x86AFC0)

inline static constexpr unsigned int APNEFDPEBBI_TypeDefinitionIndex = 11364;

struct alignas(8) APNEFDPEBBI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + APNEFDPEBBI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + APNEFDPEBBI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APNEFDPEBBI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::APNEFDPEBBI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::APNEFDPEBBI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + APNEFDPEBBI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::APNEFDPEBBI BDEPDPNKGNE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::APNEFDPEBBI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + APNEFDPEBBI_BDEPDPNKGNE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NKBPDKCFLKC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NKBPDKCFLKC&))((::PBYTE)hIl2Cpp + APNEFDPEBBI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NKBPDKCFLKC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NKBPDKCFLKC&, ::System::Int32&))((::PBYTE)hIl2Cpp + APNEFDPEBBI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::APNEFDPEBBI BDEPDPNKGNE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::APNEFDPEBBI CCPFNEJPEPE)
	{
		return ((::APNEFDPEBBI(*)(::FlatBuffers::ByteBuffer*, ::APNEFDPEBBI))((::PBYTE)hIl2Cpp + APNEFDPEBBI_BDEPDPNKGNE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + APNEFDPEBBI_IGEMJOIFLJN_OFFSET))(this);
	}
};
