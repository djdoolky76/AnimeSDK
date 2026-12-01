#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KNCNPKDKCFG_BBHDEIIFOEA_1_OFFSET UNITYSDK_OFFSET(0x1891CC60)
#define KNCNPKDKCFG_BBHDEIIFOEA_OFFSET UNITYSDK_OFFSET(0x1891CBF0)
#define KNCNPKDKCFG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KNCNPKDKCFG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8530A0)
#define KNCNPKDKCFG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KNCNPKDKCFG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x853090)
#define KNCNPKDKCFG___INIT_OFFSET UNITYSDK_OFFSET(0x853070)

inline static constexpr unsigned int KNCNPKDKCFG_TypeDefinitionIndex = 10110;

struct alignas(8) KNCNPKDKCFG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNCNPKDKCFG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNCNPKDKCFG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KNCNPKDKCFG BBHDEIIFOEA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KNCNPKDKCFG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNCNPKDKCFG_BBHDEIIFOEA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNCNPKDKCFG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::KNCNPKDKCFG BBHDEIIFOEA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KNCNPKDKCFG CCPFNEJPEPE)
	{
		return ((::KNCNPKDKCFG(*)(::FlatBuffers::ByteBuffer*, ::KNCNPKDKCFG))((::PBYTE)hIl2Cpp + KNCNPKDKCFG_BBHDEIIFOEA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KNCNPKDKCFG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::KNCNPKDKCFG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KNCNPKDKCFG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNCNPKDKCFG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
