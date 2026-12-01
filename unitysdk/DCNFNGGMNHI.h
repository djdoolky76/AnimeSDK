#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DCNFNGGMNHI_EHPHKJGBFLO_1_OFFSET UNITYSDK_OFFSET(0x16CF7170)
#define DCNFNGGMNHI_EHPHKJGBFLO_OFFSET UNITYSDK_OFFSET(0x16CF7070)
#define DCNFNGGMNHI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DCNFNGGMNHI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x815060)
#define DCNFNGGMNHI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DCNFNGGMNHI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x815050)
#define DCNFNGGMNHI___INIT_OFFSET UNITYSDK_OFFSET(0x815030)

inline static constexpr unsigned int DCNFNGGMNHI_TypeDefinitionIndex = 12552;

struct alignas(8) DCNFNGGMNHI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCNFNGGMNHI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCNFNGGMNHI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DCNFNGGMNHI EHPHKJGBFLO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DCNFNGGMNHI CCPFNEJPEPE)
	{
		return ((::DCNFNGGMNHI(*)(::FlatBuffers::ByteBuffer*, ::DCNFNGGMNHI))((::PBYTE)hIl2Cpp + DCNFNGGMNHI_EHPHKJGBFLO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCNFNGGMNHI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::DCNFNGGMNHI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DCNFNGGMNHI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCNFNGGMNHI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DCNFNGGMNHI EHPHKJGBFLO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DCNFNGGMNHI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCNFNGGMNHI_EHPHKJGBFLO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCNFNGGMNHI_ELHEGLOJKPK_OFFSET))(this);
	}
};
