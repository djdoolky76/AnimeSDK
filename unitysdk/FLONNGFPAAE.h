#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ELOKOONBECL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FLONNGFPAAE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FLONNGFPAAE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FLONNGFPAAE_FIHBKOGHPOD_1_OFFSET UNITYSDK_OFFSET(0x145394C0)
#define FLONNGFPAAE_FIHBKOGHPOD_OFFSET UNITYSDK_OFFSET(0x145393C0)
#define FLONNGFPAAE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A7360)
#define FLONNGFPAAE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FLONNGFPAAE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7A73B0)
#define FLONNGFPAAE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A73A0)
#define FLONNGFPAAE___INIT_OFFSET UNITYSDK_OFFSET(0x7A7340)

inline static constexpr unsigned int FLONNGFPAAE_TypeDefinitionIndex = 14679;

struct alignas(8) FLONNGFPAAE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLONNGFPAAE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FLONNGFPAAE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FLONNGFPAAE FIHBKOGHPOD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FLONNGFPAAE CCPFNEJPEPE)
	{
		return ((::FLONNGFPAAE(*)(::FlatBuffers::ByteBuffer*, ::FLONNGFPAAE))((::PBYTE)hIl2Cpp + FLONNGFPAAE_FIHBKOGHPOD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::FLONNGFPAAE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FLONNGFPAAE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FLONNGFPAAE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::UInt64>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLONNGFPAAE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FLONNGFPAAE FIHBKOGHPOD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FLONNGFPAAE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FLONNGFPAAE_FIHBKOGHPOD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ELOKOONBECL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ELOKOONBECL&))((::PBYTE)hIl2Cpp + FLONNGFPAAE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLONNGFPAAE_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::UInt64 GJAIDBBKNBF, ::ELOKOONBECL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::ELOKOONBECL&))((::PBYTE)hIl2Cpp + FLONNGFPAAE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN);
	}
};
