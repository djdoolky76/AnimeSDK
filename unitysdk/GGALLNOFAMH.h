#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GGALLNOFAMH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GGALLNOFAMH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8113E0)
#define GGALLNOFAMH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GGALLNOFAMH_GFLHJPBGDIJ_1_OFFSET UNITYSDK_OFFSET(0x16C1C710)
#define GGALLNOFAMH_GFLHJPBGDIJ_OFFSET UNITYSDK_OFFSET(0x16C1C6A0)
#define GGALLNOFAMH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x811420)
#define GGALLNOFAMH___INIT_OFFSET UNITYSDK_OFFSET(0x8113C0)

inline static constexpr unsigned int GGALLNOFAMH_TypeDefinitionIndex = 10209;

struct alignas(8) GGALLNOFAMH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGALLNOFAMH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GGALLNOFAMH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::GGALLNOFAMH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GGALLNOFAMH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GGALLNOFAMH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGALLNOFAMH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::GGALLNOFAMH GFLHJPBGDIJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GGALLNOFAMH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GGALLNOFAMH_GFLHJPBGDIJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::GGALLNOFAMH GFLHJPBGDIJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GGALLNOFAMH CCPFNEJPEPE)
	{
		return ((::GGALLNOFAMH(*)(::FlatBuffers::ByteBuffer*, ::GGALLNOFAMH))((::PBYTE)hIl2Cpp + GGALLNOFAMH_GFLHJPBGDIJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGALLNOFAMH_IGEMJOIFLJN_OFFSET))(this);
	}
};
