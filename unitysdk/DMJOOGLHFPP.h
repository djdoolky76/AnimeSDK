#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DMJOOGLHFPP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DMJOOGLHFPP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x825620)
#define DMJOOGLHFPP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DMJOOGLHFPP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x825610)
#define DMJOOGLHFPP_JBAJHBEOAKK_1_OFFSET UNITYSDK_OFFSET(0x174D5700)
#define DMJOOGLHFPP_JBAJHBEOAKK_OFFSET UNITYSDK_OFFSET(0x174EC1D0)
#define DMJOOGLHFPP___INIT_OFFSET UNITYSDK_OFFSET(0x8255F0)

inline static constexpr unsigned int DMJOOGLHFPP_TypeDefinitionIndex = 15908;

struct alignas(8) DMJOOGLHFPP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJOOGLHFPP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DMJOOGLHFPP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJOOGLHFPP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::DMJOOGLHFPP JBAJHBEOAKK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DMJOOGLHFPP CCPFNEJPEPE)
	{
		return ((::DMJOOGLHFPP(*)(::FlatBuffers::ByteBuffer*, ::DMJOOGLHFPP))((::PBYTE)hIl2Cpp + DMJOOGLHFPP_JBAJHBEOAKK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::DMJOOGLHFPP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DMJOOGLHFPP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DMJOOGLHFPP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DMJOOGLHFPP JBAJHBEOAKK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DMJOOGLHFPP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DMJOOGLHFPP_JBAJHBEOAKK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJOOGLHFPP_ELHEGLOJKPK_OFFSET))(this);
	}
};
