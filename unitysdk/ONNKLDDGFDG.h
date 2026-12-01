#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ONNKLDDGFDG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ONNKLDDGFDG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8878A0)
#define ONNKLDDGFDG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ONNKLDDGFDG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8878E0)
#define ONNKLDDGFDG_LKIEBAFJAHB_1_OFFSET UNITYSDK_OFFSET(0x1BB9BA40)
#define ONNKLDDGFDG_LKIEBAFJAHB_OFFSET UNITYSDK_OFFSET(0x1BB9B980)
#define ONNKLDDGFDG___INIT_OFFSET UNITYSDK_OFFSET(0x887880)

inline static constexpr unsigned int ONNKLDDGFDG_TypeDefinitionIndex = 14962;

struct alignas(8) ONNKLDDGFDG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNKLDDGFDG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONNKLDDGFDG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::ONNKLDDGFDG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ONNKLDDGFDG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONNKLDDGFDG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::ONNKLDDGFDG LKIEBAFJAHB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ONNKLDDGFDG CCPFNEJPEPE)
	{
		return ((::ONNKLDDGFDG(*)(::FlatBuffers::ByteBuffer*, ::ONNKLDDGFDG))((::PBYTE)hIl2Cpp + ONNKLDDGFDG_LKIEBAFJAHB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNKLDDGFDG_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNKLDDGFDG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::ONNKLDDGFDG LKIEBAFJAHB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ONNKLDDGFDG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONNKLDDGFDG_LKIEBAFJAHB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
