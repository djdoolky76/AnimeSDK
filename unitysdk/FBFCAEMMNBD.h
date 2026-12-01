#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FBFCAEMMNBD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FBFCAEMMNBD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x810F30)
#define FBFCAEMMNBD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FBFCAEMMNBD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x810F70)
#define FBFCAEMMNBD_MOEJLAKHNHJ_1_OFFSET UNITYSDK_OFFSET(0x16C13CF0)
#define FBFCAEMMNBD_MOEJLAKHNHJ_OFFSET UNITYSDK_OFFSET(0x16C13C50)
#define FBFCAEMMNBD___INIT_OFFSET UNITYSDK_OFFSET(0x810F10)

inline static constexpr unsigned int FBFCAEMMNBD_TypeDefinitionIndex = 16912;

struct alignas(8) FBFCAEMMNBD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBFCAEMMNBD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBFCAEMMNBD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FBFCAEMMNBD MOEJLAKHNHJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FBFCAEMMNBD CCPFNEJPEPE)
	{
		return ((::FBFCAEMMNBD(*)(::FlatBuffers::ByteBuffer*, ::FBFCAEMMNBD))((::PBYTE)hIl2Cpp + FBFCAEMMNBD_MOEJLAKHNHJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::FBFCAEMMNBD MOEJLAKHNHJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FBFCAEMMNBD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBFCAEMMNBD_MOEJLAKHNHJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::FBFCAEMMNBD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FBFCAEMMNBD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBFCAEMMNBD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBFCAEMMNBD_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBFCAEMMNBD_IGEMJOIFLJN_OFFSET))(this);
	}
};
