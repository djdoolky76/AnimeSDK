#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OBPBMLMHHIA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LJLGELBGGIE_EBEPGACACNL_1_OFFSET UNITYSDK_OFFSET(0x177282C0)
#define LJLGELBGGIE_EBEPGACACNL_OFFSET UNITYSDK_OFFSET(0x17728250)
#define LJLGELBGGIE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LJLGELBGGIE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LJLGELBGGIE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82A6E0)
#define LJLGELBGGIE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LJLGELBGGIE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82A6D0)
#define LJLGELBGGIE___INIT_OFFSET UNITYSDK_OFFSET(0x82A6B0)

inline static constexpr unsigned int LJLGELBGGIE_TypeDefinitionIndex = 16446;

struct alignas(8) LJLGELBGGIE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJLGELBGGIE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LJLGELBGGIE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LJLGELBGGIE EBEPGACACNL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LJLGELBGGIE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LJLGELBGGIE_EBEPGACACNL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJLGELBGGIE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::LJLGELBGGIE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LJLGELBGGIE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LJLGELBGGIE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::LJLGELBGGIE EBEPGACACNL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LJLGELBGGIE CCPFNEJPEPE)
	{
		return ((::LJLGELBGGIE(*)(::FlatBuffers::ByteBuffer*, ::LJLGELBGGIE))((::PBYTE)hIl2Cpp + LJLGELBGGIE_EBEPGACACNL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OBPBMLMHHIA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OBPBMLMHHIA&))((::PBYTE)hIl2Cpp + LJLGELBGGIE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJLGELBGGIE_ELHEGLOJKPK_OFFSET))(this);
	}
};
