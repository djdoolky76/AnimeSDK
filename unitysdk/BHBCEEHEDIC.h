#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GOOMGPOPDAA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BHBCEEHEDIC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BHBCEEHEDIC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BHBCEEHEDIC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8061F0)
#define BHBCEEHEDIC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BHBCEEHEDIC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8061E0)
#define BHBCEEHEDIC_NFNOCDOFIMH_1_OFFSET UNITYSDK_OFFSET(0x168928A0)
#define BHBCEEHEDIC_NFNOCDOFIMH_OFFSET UNITYSDK_OFFSET(0x16892700)
#define BHBCEEHEDIC___INIT_OFFSET UNITYSDK_OFFSET(0x8061C0)

inline static constexpr unsigned int BHBCEEHEDIC_TypeDefinitionIndex = 13585;

struct alignas(8) BHBCEEHEDIC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHBCEEHEDIC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BHBCEEHEDIC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::BHBCEEHEDIC NFNOCDOFIMH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BHBCEEHEDIC CCPFNEJPEPE)
	{
		return ((::BHBCEEHEDIC(*)(::FlatBuffers::ByteBuffer*, ::BHBCEEHEDIC))((::PBYTE)hIl2Cpp + BHBCEEHEDIC_NFNOCDOFIMH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GOOMGPOPDAA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GOOMGPOPDAA&))((::PBYTE)hIl2Cpp + BHBCEEHEDIC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BHBCEEHEDIC_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHBCEEHEDIC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::BHBCEEHEDIC NFNOCDOFIMH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BHBCEEHEDIC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BHBCEEHEDIC_NFNOCDOFIMH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::BHBCEEHEDIC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BHBCEEHEDIC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BHBCEEHEDIC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
