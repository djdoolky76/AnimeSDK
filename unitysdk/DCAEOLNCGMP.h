#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DCAEOLNCGMP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DCAEOLNCGMP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x825400)
#define DCAEOLNCGMP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DCAEOLNCGMP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x825440)
#define DCAEOLNCGMP_JCFBFKGNOIJ_1_OFFSET UNITYSDK_OFFSET(0x174E70D0)
#define DCAEOLNCGMP_JCFBFKGNOIJ_OFFSET UNITYSDK_OFFSET(0x174E7060)
#define DCAEOLNCGMP___INIT_OFFSET UNITYSDK_OFFSET(0x8253E0)

inline static constexpr unsigned int DCAEOLNCGMP_TypeDefinitionIndex = 11948;

struct alignas(8) DCAEOLNCGMP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCAEOLNCGMP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCAEOLNCGMP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCAEOLNCGMP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::DCAEOLNCGMP JCFBFKGNOIJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DCAEOLNCGMP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCAEOLNCGMP_JCFBFKGNOIJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::DCAEOLNCGMP JCFBFKGNOIJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DCAEOLNCGMP CCPFNEJPEPE)
	{
		return ((::DCAEOLNCGMP(*)(::FlatBuffers::ByteBuffer*, ::DCAEOLNCGMP))((::PBYTE)hIl2Cpp + DCAEOLNCGMP_JCFBFKGNOIJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::DCAEOLNCGMP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DCAEOLNCGMP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCAEOLNCGMP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCAEOLNCGMP_IGEMJOIFLJN_OFFSET))(this);
	}
};
