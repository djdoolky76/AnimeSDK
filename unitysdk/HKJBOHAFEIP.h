#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HKJBOHAFEIP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HKJBOHAFEIP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x79EFF0)
#define HKJBOHAFEIP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HKJBOHAFEIP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x79F030)
#define HKJBOHAFEIP_NLNDGBEIGEB_1_OFFSET UNITYSDK_OFFSET(0x141D12D0)
#define HKJBOHAFEIP_NLNDGBEIGEB_OFFSET UNITYSDK_OFFSET(0x141D1260)
#define HKJBOHAFEIP___INIT_OFFSET UNITYSDK_OFFSET(0x79EFD0)

inline static constexpr unsigned int HKJBOHAFEIP_TypeDefinitionIndex = 10153;

struct alignas(8) HKJBOHAFEIP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKJBOHAFEIP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HKJBOHAFEIP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKJBOHAFEIP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::HKJBOHAFEIP NLNDGBEIGEB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HKJBOHAFEIP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HKJBOHAFEIP_NLNDGBEIGEB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::HKJBOHAFEIP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HKJBOHAFEIP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HKJBOHAFEIP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HKJBOHAFEIP NLNDGBEIGEB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HKJBOHAFEIP CCPFNEJPEPE)
	{
		return ((::HKJBOHAFEIP(*)(::FlatBuffers::ByteBuffer*, ::HKJBOHAFEIP))((::PBYTE)hIl2Cpp + HKJBOHAFEIP_NLNDGBEIGEB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKJBOHAFEIP_IGEMJOIFLJN_OFFSET))(this);
	}
};
