#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BDEDMDKPFCH_DKBFKDGOPAK_1_OFFSET UNITYSDK_OFFSET(0x1533D7B0)
#define BDEDMDKPFCH_DKBFKDGOPAK_OFFSET UNITYSDK_OFFSET(0x1533D6B0)
#define BDEDMDKPFCH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BDEDMDKPFCH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D6370)
#define BDEDMDKPFCH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BDEDMDKPFCH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D6360)
#define BDEDMDKPFCH___INIT_OFFSET UNITYSDK_OFFSET(0x7D6340)

inline static constexpr unsigned int BDEDMDKPFCH_TypeDefinitionIndex = 15655;

struct alignas(8) BDEDMDKPFCH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDEDMDKPFCH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BDEDMDKPFCH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::BDEDMDKPFCH DKBFKDGOPAK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BDEDMDKPFCH CCPFNEJPEPE)
	{
		return ((::BDEDMDKPFCH(*)(::FlatBuffers::ByteBuffer*, ::BDEDMDKPFCH))((::PBYTE)hIl2Cpp + BDEDMDKPFCH_DKBFKDGOPAK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDEDMDKPFCH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::BDEDMDKPFCH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BDEDMDKPFCH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BDEDMDKPFCH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDEDMDKPFCH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::BDEDMDKPFCH DKBFKDGOPAK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BDEDMDKPFCH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BDEDMDKPFCH_DKBFKDGOPAK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
