#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BCPCHOGGKKB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BCPCHOGGKKB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B9170)
#define BCPCHOGGKKB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BCPCHOGGKKB_HMCECKHPMGN_1_OFFSET UNITYSDK_OFFSET(0x149A5FA0)
#define BCPCHOGGKKB_HMCECKHPMGN_OFFSET UNITYSDK_OFFSET(0x149A5F30)
#define BCPCHOGGKKB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B91B0)
#define BCPCHOGGKKB___INIT_OFFSET UNITYSDK_OFFSET(0x7B9150)

inline static constexpr unsigned int BCPCHOGGKKB_TypeDefinitionIndex = 17929;

struct alignas(8) BCPCHOGGKKB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCPCHOGGKKB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BCPCHOGGKKB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::BCPCHOGGKKB HMCECKHPMGN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BCPCHOGGKKB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BCPCHOGGKKB_HMCECKHPMGN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::BCPCHOGGKKB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BCPCHOGGKKB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BCPCHOGGKKB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCPCHOGGKKB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::BCPCHOGGKKB HMCECKHPMGN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BCPCHOGGKKB CCPFNEJPEPE)
	{
		return ((::BCPCHOGGKKB(*)(::FlatBuffers::ByteBuffer*, ::BCPCHOGGKKB))((::PBYTE)hIl2Cpp + BCPCHOGGKKB_HMCECKHPMGN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCPCHOGGKKB_ELHEGLOJKPK_OFFSET))(this);
	}
};
