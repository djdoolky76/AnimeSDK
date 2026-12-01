#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CLBJLLKCFCK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CLBJLLKCFCK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86E680)
#define CLBJLLKCFCK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CLBJLLKCFCK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86E6C0)
#define CLBJLLKCFCK_JBLEBEBNAKO_1_OFFSET UNITYSDK_OFFSET(0x1933A7C0)
#define CLBJLLKCFCK_JBLEBEBNAKO_OFFSET UNITYSDK_OFFSET(0x1933A760)
#define CLBJLLKCFCK___INIT_OFFSET UNITYSDK_OFFSET(0x86E660)

inline static constexpr unsigned int CLBJLLKCFCK_TypeDefinitionIndex = 16588;

struct alignas(8) CLBJLLKCFCK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLBJLLKCFCK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CLBJLLKCFCK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::CLBJLLKCFCK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CLBJLLKCFCK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CLBJLLKCFCK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLBJLLKCFCK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::CLBJLLKCFCK JBLEBEBNAKO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CLBJLLKCFCK CCPFNEJPEPE)
	{
		return ((::CLBJLLKCFCK(*)(::FlatBuffers::ByteBuffer*, ::CLBJLLKCFCK))((::PBYTE)hIl2Cpp + CLBJLLKCFCK_JBLEBEBNAKO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLBJLLKCFCK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::CLBJLLKCFCK JBLEBEBNAKO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CLBJLLKCFCK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CLBJLLKCFCK_JBLEBEBNAKO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
