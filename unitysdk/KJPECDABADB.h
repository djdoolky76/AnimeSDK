#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KJPECDABADB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KJPECDABADB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x812830)
#define KJPECDABADB_FOLAJCLONJA_1_OFFSET UNITYSDK_OFFSET(0x16C545C0)
#define KJPECDABADB_FOLAJCLONJA_OFFSET UNITYSDK_OFFSET(0x16C54550)
#define KJPECDABADB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KJPECDABADB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x812870)
#define KJPECDABADB___INIT_OFFSET UNITYSDK_OFFSET(0x812810)

inline static constexpr unsigned int KJPECDABADB_TypeDefinitionIndex = 17986;

struct alignas(8) KJPECDABADB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPECDABADB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KJPECDABADB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KJPECDABADB FOLAJCLONJA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KJPECDABADB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KJPECDABADB_FOLAJCLONJA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::KJPECDABADB FOLAJCLONJA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KJPECDABADB CCPFNEJPEPE)
	{
		return ((::KJPECDABADB(*)(::FlatBuffers::ByteBuffer*, ::KJPECDABADB))((::PBYTE)hIl2Cpp + KJPECDABADB_FOLAJCLONJA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPECDABADB_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::KJPECDABADB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KJPECDABADB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KJPECDABADB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPECDABADB_IGEMJOIFLJN_OFFSET))(this);
	}
};
