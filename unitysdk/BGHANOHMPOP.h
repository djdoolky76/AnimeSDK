#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BGHANOHMPOP_CBBDJLCJJON_1_OFFSET UNITYSDK_OFFSET(0x152821B0)
#define BGHANOHMPOP_CBBDJLCJJON_OFFSET UNITYSDK_OFFSET(0x15282150)
#define BGHANOHMPOP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BGHANOHMPOP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D1BF0)
#define BGHANOHMPOP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BGHANOHMPOP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D1C30)
#define BGHANOHMPOP___INIT_OFFSET UNITYSDK_OFFSET(0x7D1BD0)

inline static constexpr unsigned int BGHANOHMPOP_TypeDefinitionIndex = 15430;

struct alignas(8) BGHANOHMPOP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGHANOHMPOP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BGHANOHMPOP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::BGHANOHMPOP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BGHANOHMPOP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BGHANOHMPOP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGHANOHMPOP_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGHANOHMPOP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::BGHANOHMPOP CBBDJLCJJON(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BGHANOHMPOP CCPFNEJPEPE)
	{
		return ((::BGHANOHMPOP(*)(::FlatBuffers::ByteBuffer*, ::BGHANOHMPOP))((::PBYTE)hIl2Cpp + BGHANOHMPOP_CBBDJLCJJON_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::BGHANOHMPOP CBBDJLCJJON_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BGHANOHMPOP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BGHANOHMPOP_CBBDJLCJJON_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
