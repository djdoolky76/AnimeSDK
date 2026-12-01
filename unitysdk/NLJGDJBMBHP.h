#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NLJGDJBMBHP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NLJGDJBMBHP_FIDEEFEJPKB_1_OFFSET UNITYSDK_OFFSET(0x1D253700)
#define NLJGDJBMBHP_FIDEEFEJPKB_OFFSET UNITYSDK_OFFSET(0x1D253690)
#define NLJGDJBMBHP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8997B0)
#define NLJGDJBMBHP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NLJGDJBMBHP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8997F0)
#define NLJGDJBMBHP___INIT_OFFSET UNITYSDK_OFFSET(0x899790)

inline static constexpr unsigned int NLJGDJBMBHP_TypeDefinitionIndex = 16031;

struct alignas(8) NLJGDJBMBHP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLJGDJBMBHP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NLJGDJBMBHP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::NLJGDJBMBHP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NLJGDJBMBHP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NLJGDJBMBHP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLJGDJBMBHP_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLJGDJBMBHP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::NLJGDJBMBHP FIDEEFEJPKB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NLJGDJBMBHP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NLJGDJBMBHP_FIDEEFEJPKB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::NLJGDJBMBHP FIDEEFEJPKB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NLJGDJBMBHP CCPFNEJPEPE)
	{
		return ((::NLJGDJBMBHP(*)(::FlatBuffers::ByteBuffer*, ::NLJGDJBMBHP))((::PBYTE)hIl2Cpp + NLJGDJBMBHP_FIDEEFEJPKB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
