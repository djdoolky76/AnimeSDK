#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LELPJCNHDEB_BHHMGLNHFKE_1_OFFSET UNITYSDK_OFFSET(0x16969F50)
#define LELPJCNHDEB_BHHMGLNHFKE_OFFSET UNITYSDK_OFFSET(0x16969EF0)
#define LELPJCNHDEB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LELPJCNHDEB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80AC90)
#define LELPJCNHDEB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LELPJCNHDEB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80ACD0)
#define LELPJCNHDEB___INIT_OFFSET UNITYSDK_OFFSET(0x80AC70)

inline static constexpr unsigned int LELPJCNHDEB_TypeDefinitionIndex = 12789;

struct alignas(8) LELPJCNHDEB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LELPJCNHDEB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LELPJCNHDEB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::LELPJCNHDEB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LELPJCNHDEB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LELPJCNHDEB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LELPJCNHDEB_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LELPJCNHDEB_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::LELPJCNHDEB BHHMGLNHFKE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LELPJCNHDEB CCPFNEJPEPE)
	{
		return ((::LELPJCNHDEB(*)(::FlatBuffers::ByteBuffer*, ::LELPJCNHDEB))((::PBYTE)hIl2Cpp + LELPJCNHDEB_BHHMGLNHFKE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::LELPJCNHDEB BHHMGLNHFKE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LELPJCNHDEB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LELPJCNHDEB_BHHMGLNHFKE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
