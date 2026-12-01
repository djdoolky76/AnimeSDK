#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BGIBHBKPOAE_BMHGHFDJMBI_1_OFFSET UNITYSDK_OFFSET(0x16CE0370)
#define BGIBHBKPOAE_BMHGHFDJMBI_OFFSET UNITYSDK_OFFSET(0x16CE02D0)
#define BGIBHBKPOAE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BGIBHBKPOAE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8142D0)
#define BGIBHBKPOAE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BGIBHBKPOAE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x814310)
#define BGIBHBKPOAE___INIT_OFFSET UNITYSDK_OFFSET(0x8142B0)

inline static constexpr unsigned int BGIBHBKPOAE_TypeDefinitionIndex = 15240;

struct alignas(8) BGIBHBKPOAE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGIBHBKPOAE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BGIBHBKPOAE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::BGIBHBKPOAE BMHGHFDJMBI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BGIBHBKPOAE CCPFNEJPEPE)
	{
		return ((::BGIBHBKPOAE(*)(::FlatBuffers::ByteBuffer*, ::BGIBHBKPOAE))((::PBYTE)hIl2Cpp + BGIBHBKPOAE_BMHGHFDJMBI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::BGIBHBKPOAE BMHGHFDJMBI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BGIBHBKPOAE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BGIBHBKPOAE_BMHGHFDJMBI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGIBHBKPOAE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::BGIBHBKPOAE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BGIBHBKPOAE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BGIBHBKPOAE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGIBHBKPOAE_IGEMJOIFLJN_OFFSET))(this);
	}
};
