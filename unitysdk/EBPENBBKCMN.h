#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EBPENBBKCMN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EBPENBBKCMN_EPKNMOGIPGI_1_OFFSET UNITYSDK_OFFSET(0x16D08DD0)
#define EBPENBBKCMN_EPKNMOGIPGI_OFFSET UNITYSDK_OFFSET(0x16D08D60)
#define EBPENBBKCMN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x815450)
#define EBPENBBKCMN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EBPENBBKCMN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x815490)
#define EBPENBBKCMN___INIT_OFFSET UNITYSDK_OFFSET(0x815430)

inline static constexpr unsigned int EBPENBBKCMN_TypeDefinitionIndex = 9302;

struct alignas(8) EBPENBBKCMN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBPENBBKCMN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EBPENBBKCMN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::EBPENBBKCMN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EBPENBBKCMN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EBPENBBKCMN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::EBPENBBKCMN EPKNMOGIPGI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EBPENBBKCMN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EBPENBBKCMN_EPKNMOGIPGI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBPENBBKCMN_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBPENBBKCMN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::EBPENBBKCMN EPKNMOGIPGI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EBPENBBKCMN CCPFNEJPEPE)
	{
		return ((::EBPENBBKCMN(*)(::FlatBuffers::ByteBuffer*, ::EBPENBBKCMN))((::PBYTE)hIl2Cpp + EBPENBBKCMN_EPKNMOGIPGI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
