#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NINACMGKCBE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LDCFEPOLEHM_ALKHDINAFNJ_1_OFFSET UNITYSDK_OFFSET(0x18070A30)
#define LDCFEPOLEHM_ALKHDINAFNJ_OFFSET UNITYSDK_OFFSET(0x18070790)
#define LDCFEPOLEHM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LDCFEPOLEHM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LDCFEPOLEHM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x842E10)
#define LDCFEPOLEHM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LDCFEPOLEHM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x842DF0)
#define LDCFEPOLEHM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x842E00)
#define LDCFEPOLEHM___INIT_OFFSET UNITYSDK_OFFSET(0x842DD0)

inline static constexpr unsigned int LDCFEPOLEHM_TypeDefinitionIndex = 10342;

struct alignas(8) LDCFEPOLEHM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDCFEPOLEHM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LDCFEPOLEHM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LDCFEPOLEHM ALKHDINAFNJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LDCFEPOLEHM CCPFNEJPEPE)
	{
		return ((::LDCFEPOLEHM(*)(::FlatBuffers::ByteBuffer*, ::LDCFEPOLEHM))((::PBYTE)hIl2Cpp + LDCFEPOLEHM_ALKHDINAFNJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NINACMGKCBE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NINACMGKCBE&, ::System::Int32&))((::PBYTE)hIl2Cpp + LDCFEPOLEHM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NINACMGKCBE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NINACMGKCBE&))((::PBYTE)hIl2Cpp + LDCFEPOLEHM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::LDCFEPOLEHM ALKHDINAFNJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LDCFEPOLEHM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LDCFEPOLEHM_ALKHDINAFNJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDCFEPOLEHM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::LDCFEPOLEHM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LDCFEPOLEHM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LDCFEPOLEHM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LDCFEPOLEHM_ELHEGLOJKPK_OFFSET))(this);
	}
};
