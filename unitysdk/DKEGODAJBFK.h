#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DKEGODAJBFK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DKEGODAJBFK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8072B0)
#define DKEGODAJBFK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DKEGODAJBFK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8072A0)
#define DKEGODAJBFK_MHGMIGNJMBA_1_OFFSET UNITYSDK_OFFSET(0x168A8180)
#define DKEGODAJBFK_MHGMIGNJMBA_OFFSET UNITYSDK_OFFSET(0x168A8110)
#define DKEGODAJBFK___INIT_OFFSET UNITYSDK_OFFSET(0x807280)

inline static constexpr unsigned int DKEGODAJBFK_TypeDefinitionIndex = 13649;

struct alignas(8) DKEGODAJBFK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKEGODAJBFK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DKEGODAJBFK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DKEGODAJBFK MHGMIGNJMBA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DKEGODAJBFK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DKEGODAJBFK_MHGMIGNJMBA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::DKEGODAJBFK MHGMIGNJMBA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DKEGODAJBFK CCPFNEJPEPE)
	{
		return ((::DKEGODAJBFK(*)(::FlatBuffers::ByteBuffer*, ::DKEGODAJBFK))((::PBYTE)hIl2Cpp + DKEGODAJBFK_MHGMIGNJMBA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKEGODAJBFK_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKEGODAJBFK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::DKEGODAJBFK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DKEGODAJBFK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DKEGODAJBFK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
