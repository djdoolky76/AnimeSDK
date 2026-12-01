#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JFINEFFPJFL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JFINEFFPJFL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8529E0)
#define JFINEFFPJFL_GELGOPBJKAE_1_OFFSET UNITYSDK_OFFSET(0x1890B9D0)
#define JFINEFFPJFL_GELGOPBJKAE_OFFSET UNITYSDK_OFFSET(0x1890B930)
#define JFINEFFPJFL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JFINEFFPJFL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x852A20)
#define JFINEFFPJFL___INIT_OFFSET UNITYSDK_OFFSET(0x8529C0)

inline static constexpr unsigned int JFINEFFPJFL_TypeDefinitionIndex = 9911;

struct alignas(8) JFINEFFPJFL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFINEFFPJFL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JFINEFFPJFL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::JFINEFFPJFL GELGOPBJKAE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JFINEFFPJFL CCPFNEJPEPE)
	{
		return ((::JFINEFFPJFL(*)(::FlatBuffers::ByteBuffer*, ::JFINEFFPJFL))((::PBYTE)hIl2Cpp + JFINEFFPJFL_GELGOPBJKAE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::JFINEFFPJFL GELGOPBJKAE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JFINEFFPJFL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JFINEFFPJFL_GELGOPBJKAE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::JFINEFFPJFL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JFINEFFPJFL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JFINEFFPJFL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFINEFFPJFL_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFINEFFPJFL_ELHEGLOJKPK_OFFSET))(this);
	}
};
