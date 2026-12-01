#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BJKAHANHIAA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BJKAHANHIAA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D65E0)
#define BJKAHANHIAA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BJKAHANHIAA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D6620)
#define BJKAHANHIAA_JGEFIJHKGCI_1_OFFSET UNITYSDK_OFFSET(0x15342AF0)
#define BJKAHANHIAA_JGEFIJHKGCI_OFFSET UNITYSDK_OFFSET(0x15342A80)
#define BJKAHANHIAA___INIT_OFFSET UNITYSDK_OFFSET(0x7D65C0)

inline static constexpr unsigned int BJKAHANHIAA_TypeDefinitionIndex = 11873;

struct alignas(8) BJKAHANHIAA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKAHANHIAA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BJKAHANHIAA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::BJKAHANHIAA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BJKAHANHIAA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BJKAHANHIAA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::BJKAHANHIAA JGEFIJHKGCI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BJKAHANHIAA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BJKAHANHIAA_JGEFIJHKGCI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKAHANHIAA_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKAHANHIAA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::BJKAHANHIAA JGEFIJHKGCI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BJKAHANHIAA CCPFNEJPEPE)
	{
		return ((::BJKAHANHIAA(*)(::FlatBuffers::ByteBuffer*, ::BJKAHANHIAA))((::PBYTE)hIl2Cpp + BJKAHANHIAA_JGEFIJHKGCI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
