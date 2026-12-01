#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LNFOIOOKBPE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LNFOIOOKBPE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x849FD0)
#define LNFOIOOKBPE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LNFOIOOKBPE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x849FC0)
#define LNFOIOOKBPE_KBDMJIIFMOP_1_OFFSET UNITYSDK_OFFSET(0x1826AC00)
#define LNFOIOOKBPE_KBDMJIIFMOP_OFFSET UNITYSDK_OFFSET(0x1823FCC0)
#define LNFOIOOKBPE___INIT_OFFSET UNITYSDK_OFFSET(0x849FA0)

inline static constexpr unsigned int LNFOIOOKBPE_TypeDefinitionIndex = 14548;

struct alignas(8) LNFOIOOKBPE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNFOIOOKBPE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LNFOIOOKBPE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNFOIOOKBPE_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LNFOIOOKBPE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::LNFOIOOKBPE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LNFOIOOKBPE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LNFOIOOKBPE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::LNFOIOOKBPE KBDMJIIFMOP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LNFOIOOKBPE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LNFOIOOKBPE_KBDMJIIFMOP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::LNFOIOOKBPE KBDMJIIFMOP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LNFOIOOKBPE CCPFNEJPEPE)
	{
		return ((::LNFOIOOKBPE(*)(::FlatBuffers::ByteBuffer*, ::LNFOIOOKBPE))((::PBYTE)hIl2Cpp + LNFOIOOKBPE_KBDMJIIFMOP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
