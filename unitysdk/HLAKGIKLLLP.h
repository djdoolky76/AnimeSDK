#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HLAKGIKLLLP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HLAKGIKLLLP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A84C0)
#define HLAKGIKLLLP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HLAKGIKLLLP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A8500)
#define HLAKGIKLLLP_LKBOKDPOCCB_1_OFFSET UNITYSDK_OFFSET(0x14551D50)
#define HLAKGIKLLLP_LKBOKDPOCCB_OFFSET UNITYSDK_OFFSET(0x14551CE0)
#define HLAKGIKLLLP___INIT_OFFSET UNITYSDK_OFFSET(0x7A84A0)

inline static constexpr unsigned int HLAKGIKLLLP_TypeDefinitionIndex = 12729;

struct alignas(8) HLAKGIKLLLP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLAKGIKLLLP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HLAKGIKLLLP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::HLAKGIKLLLP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HLAKGIKLLLP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HLAKGIKLLLP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HLAKGIKLLLP LKBOKDPOCCB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HLAKGIKLLLP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HLAKGIKLLLP_LKBOKDPOCCB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::HLAKGIKLLLP LKBOKDPOCCB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HLAKGIKLLLP CCPFNEJPEPE)
	{
		return ((::HLAKGIKLLLP(*)(::FlatBuffers::ByteBuffer*, ::HLAKGIKLLLP))((::PBYTE)hIl2Cpp + HLAKGIKLLLP_LKBOKDPOCCB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLAKGIKLLLP_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLAKGIKLLLP_ELHEGLOJKPK_OFFSET))(this);
	}
};
