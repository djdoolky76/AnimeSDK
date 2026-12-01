#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BHJGGHIFOFB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BHJGGHIFOFB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x834970)
#define BHJGGHIFOFB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BHJGGHIFOFB_HAPJNMPNGDH_1_OFFSET UNITYSDK_OFFSET(0x17AD42C0)
#define BHJGGHIFOFB_HAPJNMPNGDH_OFFSET UNITYSDK_OFFSET(0x17AD4220)
#define BHJGGHIFOFB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x834960)
#define BHJGGHIFOFB___INIT_OFFSET UNITYSDK_OFFSET(0x834940)

inline static constexpr unsigned int BHJGGHIFOFB_TypeDefinitionIndex = 12575;

struct alignas(8) BHJGGHIFOFB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHJGGHIFOFB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BHJGGHIFOFB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BHJGGHIFOFB_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::BHJGGHIFOFB HAPJNMPNGDH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BHJGGHIFOFB CCPFNEJPEPE)
	{
		return ((::BHJGGHIFOFB(*)(::FlatBuffers::ByteBuffer*, ::BHJGGHIFOFB))((::PBYTE)hIl2Cpp + BHJGGHIFOFB_HAPJNMPNGDH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::BHJGGHIFOFB HAPJNMPNGDH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BHJGGHIFOFB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BHJGGHIFOFB_HAPJNMPNGDH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHJGGHIFOFB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::BHJGGHIFOFB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BHJGGHIFOFB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BHJGGHIFOFB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
