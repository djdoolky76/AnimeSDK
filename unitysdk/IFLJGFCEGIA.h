#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IFLJGFCEGIA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IFLJGFCEGIA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7FAB80)
#define IFLJGFCEGIA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IFLJGFCEGIA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7FABC0)
#define IFLJGFCEGIA_IPEILOAIGCP_1_OFFSET UNITYSDK_OFFSET(0x163740A0)
#define IFLJGFCEGIA_IPEILOAIGCP_OFFSET UNITYSDK_OFFSET(0x16374030)
#define IFLJGFCEGIA___INIT_OFFSET UNITYSDK_OFFSET(0x7FAB60)

inline static constexpr unsigned int IFLJGFCEGIA_TypeDefinitionIndex = 15013;

struct alignas(8) IFLJGFCEGIA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFLJGFCEGIA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IFLJGFCEGIA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IFLJGFCEGIA IPEILOAIGCP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IFLJGFCEGIA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IFLJGFCEGIA_IPEILOAIGCP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFLJGFCEGIA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::IFLJGFCEGIA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IFLJGFCEGIA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IFLJGFCEGIA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFLJGFCEGIA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::IFLJGFCEGIA IPEILOAIGCP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IFLJGFCEGIA CCPFNEJPEPE)
	{
		return ((::IFLJGFCEGIA(*)(::FlatBuffers::ByteBuffer*, ::IFLJGFCEGIA))((::PBYTE)hIl2Cpp + IFLJGFCEGIA_IPEILOAIGCP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
