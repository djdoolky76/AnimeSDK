#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CCLLMJAFCMC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CCLLMJAFCMC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x834C40)
#define CCLLMJAFCMC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CCLLMJAFCMC_HCAAOJKJDDP_1_OFFSET UNITYSDK_OFFSET(0x17ADD120)
#define CCLLMJAFCMC_HCAAOJKJDDP_OFFSET UNITYSDK_OFFSET(0x17ADD0B0)
#define CCLLMJAFCMC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x834C80)
#define CCLLMJAFCMC___INIT_OFFSET UNITYSDK_OFFSET(0x834C20)

inline static constexpr unsigned int CCLLMJAFCMC_TypeDefinitionIndex = 16548;

struct alignas(8) CCLLMJAFCMC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCLLMJAFCMC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CCLLMJAFCMC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CCLLMJAFCMC HCAAOJKJDDP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CCLLMJAFCMC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CCLLMJAFCMC_HCAAOJKJDDP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::CCLLMJAFCMC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CCLLMJAFCMC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CCLLMJAFCMC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCLLMJAFCMC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::CCLLMJAFCMC HCAAOJKJDDP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CCLLMJAFCMC CCPFNEJPEPE)
	{
		return ((::CCLLMJAFCMC(*)(::FlatBuffers::ByteBuffer*, ::CCLLMJAFCMC))((::PBYTE)hIl2Cpp + CCLLMJAFCMC_HCAAOJKJDDP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCLLMJAFCMC_IGEMJOIFLJN_OFFSET))(this);
	}
};
