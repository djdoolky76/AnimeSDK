#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/COOFDOGHGPL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JCJKIODEPLF_DDFFHIILNNG_1_OFFSET UNITYSDK_OFFSET(0x158BDF80)
#define JCJKIODEPLF_DDFFHIILNNG_OFFSET UNITYSDK_OFFSET(0x158BDE80)
#define JCJKIODEPLF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JCJKIODEPLF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JCJKIODEPLF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7E36E0)
#define JCJKIODEPLF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JCJKIODEPLF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7E36C0)
#define JCJKIODEPLF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7E36D0)
#define JCJKIODEPLF___INIT_OFFSET UNITYSDK_OFFSET(0x7E36A0)

inline static constexpr unsigned int JCJKIODEPLF_TypeDefinitionIndex = 11832;

struct alignas(8) JCJKIODEPLF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCJKIODEPLF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JCJKIODEPLF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::COOFDOGHGPL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::COOFDOGHGPL&, ::System::Int32&))((::PBYTE)hIl2Cpp + JCJKIODEPLF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::JCJKIODEPLF DDFFHIILNNG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JCJKIODEPLF CCPFNEJPEPE)
	{
		return ((::JCJKIODEPLF(*)(::FlatBuffers::ByteBuffer*, ::JCJKIODEPLF))((::PBYTE)hIl2Cpp + JCJKIODEPLF_DDFFHIILNNG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCJKIODEPLF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::JCJKIODEPLF DDFFHIILNNG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JCJKIODEPLF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JCJKIODEPLF_DDFFHIILNNG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCJKIODEPLF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::JCJKIODEPLF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JCJKIODEPLF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JCJKIODEPLF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::COOFDOGHGPL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::COOFDOGHGPL&))((::PBYTE)hIl2Cpp + JCJKIODEPLF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
