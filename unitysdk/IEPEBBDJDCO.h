#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IEPEBBDJDCO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IEPEBBDJDCO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x809EE0)
#define IEPEBBDJDCO_FKJMHDHBBFI_1_OFFSET UNITYSDK_OFFSET(0x1694EB50)
#define IEPEBBDJDCO_FKJMHDHBBFI_OFFSET UNITYSDK_OFFSET(0x1694EAE0)
#define IEPEBBDJDCO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IEPEBBDJDCO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x809F20)
#define IEPEBBDJDCO___INIT_OFFSET UNITYSDK_OFFSET(0x809EC0)

inline static constexpr unsigned int IEPEBBDJDCO_TypeDefinitionIndex = 12350;

struct alignas(8) IEPEBBDJDCO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPEBBDJDCO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IEPEBBDJDCO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IEPEBBDJDCO FKJMHDHBBFI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IEPEBBDJDCO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IEPEBBDJDCO_FKJMHDHBBFI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPEBBDJDCO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::IEPEBBDJDCO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IEPEBBDJDCO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IEPEBBDJDCO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPEBBDJDCO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::IEPEBBDJDCO FKJMHDHBBFI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IEPEBBDJDCO CCPFNEJPEPE)
	{
		return ((::IEPEBBDJDCO(*)(::FlatBuffers::ByteBuffer*, ::IEPEBBDJDCO))((::PBYTE)hIl2Cpp + IEPEBBDJDCO_FKJMHDHBBFI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
