#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IDPODPCKNHF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PIPBGOPMJNP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PIPBGOPMJNP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PIPBGOPMJNP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x93D730)
#define PIPBGOPMJNP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PIPBGOPMJNP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x93D780)
#define PIPBGOPMJNP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x93D770)
#define PIPBGOPMJNP_MAMDOONDHJI_1_OFFSET UNITYSDK_OFFSET(0x1EDC4F90)
#define PIPBGOPMJNP_MAMDOONDHJI_OFFSET UNITYSDK_OFFSET(0x1EDC4F20)
#define PIPBGOPMJNP___INIT_OFFSET UNITYSDK_OFFSET(0x93D710)

inline static constexpr unsigned int PIPBGOPMJNP_TypeDefinitionIndex = 16801;

struct alignas(8) PIPBGOPMJNP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIPBGOPMJNP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PIPBGOPMJNP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IDPODPCKNHF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IDPODPCKNHF&))((::PBYTE)hIl2Cpp + PIPBGOPMJNP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::PIPBGOPMJNP MAMDOONDHJI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PIPBGOPMJNP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PIPBGOPMJNP_MAMDOONDHJI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::PIPBGOPMJNP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PIPBGOPMJNP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PIPBGOPMJNP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PIPBGOPMJNP MAMDOONDHJI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PIPBGOPMJNP CCPFNEJPEPE)
	{
		return ((::PIPBGOPMJNP(*)(::FlatBuffers::ByteBuffer*, ::PIPBGOPMJNP))((::PBYTE)hIl2Cpp + PIPBGOPMJNP_MAMDOONDHJI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIPBGOPMJNP_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIPBGOPMJNP_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IDPODPCKNHF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IDPODPCKNHF&, ::System::Int32&))((::PBYTE)hIl2Cpp + PIPBGOPMJNP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
