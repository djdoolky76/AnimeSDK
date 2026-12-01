#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FBJHJENHEEB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NCHJLBAAPKE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NCHJLBAAPKE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NCHJLBAAPKE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x857DB0)
#define NCHJLBAAPKE_FPAKJPNPFBF_1_OFFSET UNITYSDK_OFFSET(0x18C49F40)
#define NCHJLBAAPKE_FPAKJPNPFBF_OFFSET UNITYSDK_OFFSET(0x18C49EE0)
#define NCHJLBAAPKE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NCHJLBAAPKE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x857DF0)
#define NCHJLBAAPKE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x857E00)
#define NCHJLBAAPKE___INIT_OFFSET UNITYSDK_OFFSET(0x857D90)

inline static constexpr unsigned int NCHJLBAAPKE_TypeDefinitionIndex = 11017;

struct alignas(8) NCHJLBAAPKE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCHJLBAAPKE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NCHJLBAAPKE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NCHJLBAAPKE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::NCHJLBAAPKE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NCHJLBAAPKE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NCHJLBAAPKE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FBJHJENHEEB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FBJHJENHEEB&, ::System::Int32&))((::PBYTE)hIl2Cpp + NCHJLBAAPKE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FBJHJENHEEB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FBJHJENHEEB&))((::PBYTE)hIl2Cpp + NCHJLBAAPKE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::NCHJLBAAPKE FPAKJPNPFBF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NCHJLBAAPKE CCPFNEJPEPE)
	{
		return ((::NCHJLBAAPKE(*)(::FlatBuffers::ByteBuffer*, ::NCHJLBAAPKE))((::PBYTE)hIl2Cpp + NCHJLBAAPKE_FPAKJPNPFBF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCHJLBAAPKE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::NCHJLBAAPKE FPAKJPNPFBF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NCHJLBAAPKE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NCHJLBAAPKE_FPAKJPNPFBF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
