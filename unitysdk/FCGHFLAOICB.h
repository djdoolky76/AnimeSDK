#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FCGHFLAOICB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FCGHFLAOICB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87C430)
#define FCGHFLAOICB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FCGHFLAOICB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87C420)
#define FCGHFLAOICB_LDDKHIGEAND_1_OFFSET UNITYSDK_OFFSET(0x1A6CA5F0)
#define FCGHFLAOICB_LDDKHIGEAND_OFFSET UNITYSDK_OFFSET(0x1A6CA580)
#define FCGHFLAOICB___INIT_OFFSET UNITYSDK_OFFSET(0x87C400)

inline static constexpr unsigned int FCGHFLAOICB_TypeDefinitionIndex = 11981;

struct alignas(8) FCGHFLAOICB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCGHFLAOICB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FCGHFLAOICB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCGHFLAOICB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FCGHFLAOICB LDDKHIGEAND(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FCGHFLAOICB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FCGHFLAOICB_LDDKHIGEAND_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::FCGHFLAOICB LDDKHIGEAND_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FCGHFLAOICB CCPFNEJPEPE)
	{
		return ((::FCGHFLAOICB(*)(::FlatBuffers::ByteBuffer*, ::FCGHFLAOICB))((::PBYTE)hIl2Cpp + FCGHFLAOICB_LDDKHIGEAND_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCGHFLAOICB_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::FCGHFLAOICB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FCGHFLAOICB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FCGHFLAOICB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
