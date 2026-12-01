#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LGGKJFJKMAK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NBAFMHFBIFI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NBAFMHFBIFI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NBAFMHFBIFI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A4080)
#define NBAFMHFBIFI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NBAFMHFBIFI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A40C0)
#define NBAFMHFBIFI_MEMCEOLJBMK_1_OFFSET UNITYSDK_OFFSET(0x1DA0A690)
#define NBAFMHFBIFI_MEMCEOLJBMK_OFFSET UNITYSDK_OFFSET(0x1DA0A620)
#define NBAFMHFBIFI___INIT_OFFSET UNITYSDK_OFFSET(0x8A4060)

inline static constexpr unsigned int NBAFMHFBIFI_TypeDefinitionIndex = 15748;

struct alignas(8) NBAFMHFBIFI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBAFMHFBIFI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NBAFMHFBIFI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NBAFMHFBIFI MEMCEOLJBMK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NBAFMHFBIFI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NBAFMHFBIFI_MEMCEOLJBMK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::NBAFMHFBIFI MEMCEOLJBMK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NBAFMHFBIFI CCPFNEJPEPE)
	{
		return ((::NBAFMHFBIFI(*)(::FlatBuffers::ByteBuffer*, ::NBAFMHFBIFI))((::PBYTE)hIl2Cpp + NBAFMHFBIFI_MEMCEOLJBMK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBAFMHFBIFI_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LGGKJFJKMAK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LGGKJFJKMAK&))((::PBYTE)hIl2Cpp + NBAFMHFBIFI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::NBAFMHFBIFI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NBAFMHFBIFI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NBAFMHFBIFI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBAFMHFBIFI_IGEMJOIFLJN_OFFSET))(this);
	}
};
