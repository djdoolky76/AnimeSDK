#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DKJCBEAJEII.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CEFIJNBHFIK_DACNLNNKAKN_1_OFFSET UNITYSDK_OFFSET(0x17974010)
#define CEFIJNBHFIK_DACNLNNKAKN_OFFSET UNITYSDK_OFFSET(0x17973FB0)
#define CEFIJNBHFIK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CEFIJNBHFIK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CEFIJNBHFIK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8312B0)
#define CEFIJNBHFIK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CEFIJNBHFIK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8312F0)
#define CEFIJNBHFIK___INIT_OFFSET UNITYSDK_OFFSET(0x831290)

inline static constexpr unsigned int CEFIJNBHFIK_TypeDefinitionIndex = 12749;

struct alignas(8) CEFIJNBHFIK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEFIJNBHFIK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CEFIJNBHFIK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::CEFIJNBHFIK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CEFIJNBHFIK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CEFIJNBHFIK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CEFIJNBHFIK_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEFIJNBHFIK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::CEFIJNBHFIK DACNLNNKAKN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CEFIJNBHFIK CCPFNEJPEPE)
	{
		return ((::CEFIJNBHFIK(*)(::FlatBuffers::ByteBuffer*, ::CEFIJNBHFIK))((::PBYTE)hIl2Cpp + CEFIJNBHFIK_DACNLNNKAKN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::CEFIJNBHFIK DACNLNNKAKN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CEFIJNBHFIK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CEFIJNBHFIK_DACNLNNKAKN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DKJCBEAJEII& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DKJCBEAJEII&))((::PBYTE)hIl2Cpp + CEFIJNBHFIK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
