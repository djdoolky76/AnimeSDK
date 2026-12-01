#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DLCPGNNOHOC_BJBHHIKPDOI_1_OFFSET UNITYSDK_OFFSET(0x1A6B6EF0)
#define DLCPGNNOHOC_BJBHHIKPDOI_OFFSET UNITYSDK_OFFSET(0x1A6B6E50)
#define DLCPGNNOHOC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DLCPGNNOHOC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87BF30)
#define DLCPGNNOHOC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DLCPGNNOHOC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87BF20)
#define DLCPGNNOHOC___INIT_OFFSET UNITYSDK_OFFSET(0x87BF00)

inline static constexpr unsigned int DLCPGNNOHOC_TypeDefinitionIndex = 13768;

struct alignas(8) DLCPGNNOHOC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCPGNNOHOC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLCPGNNOHOC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCPGNNOHOC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCPGNNOHOC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::DLCPGNNOHOC BJBHHIKPDOI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DLCPGNNOHOC CCPFNEJPEPE)
	{
		return ((::DLCPGNNOHOC(*)(::FlatBuffers::ByteBuffer*, ::DLCPGNNOHOC))((::PBYTE)hIl2Cpp + DLCPGNNOHOC_BJBHHIKPDOI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::DLCPGNNOHOC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DLCPGNNOHOC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLCPGNNOHOC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DLCPGNNOHOC BJBHHIKPDOI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DLCPGNNOHOC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLCPGNNOHOC_BJBHHIKPDOI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
