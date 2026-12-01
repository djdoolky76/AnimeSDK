#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BBCAIOBLLBC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BBCAIOBLLBC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80DBE0)
#define BBCAIOBLLBC_FLNBHEMNGKE_1_OFFSET UNITYSDK_OFFSET(0x16B12B70)
#define BBCAIOBLLBC_FLNBHEMNGKE_OFFSET UNITYSDK_OFFSET(0x16B12AD0)
#define BBCAIOBLLBC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BBCAIOBLLBC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80DBD0)
#define BBCAIOBLLBC___INIT_OFFSET UNITYSDK_OFFSET(0x80DBB0)

inline static constexpr unsigned int BBCAIOBLLBC_TypeDefinitionIndex = 15443;

struct alignas(8) BBCAIOBLLBC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBCAIOBLLBC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BBCAIOBLLBC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBCAIOBLLBC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::BBCAIOBLLBC FLNBHEMNGKE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BBCAIOBLLBC CCPFNEJPEPE)
	{
		return ((::BBCAIOBLLBC(*)(::FlatBuffers::ByteBuffer*, ::BBCAIOBLLBC))((::PBYTE)hIl2Cpp + BBCAIOBLLBC_FLNBHEMNGKE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::BBCAIOBLLBC FLNBHEMNGKE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BBCAIOBLLBC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BBCAIOBLLBC_FLNBHEMNGKE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::BBCAIOBLLBC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BBCAIOBLLBC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BBCAIOBLLBC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BBCAIOBLLBC_ELHEGLOJKPK_OFFSET))(this);
	}
};
