#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FGLLAPDLDNM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FGLLAPDLDNM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8111D0)
#define FGLLAPDLDNM_FLIJOFPKIEM_1_OFFSET UNITYSDK_OFFSET(0x16C16DD0)
#define FGLLAPDLDNM_FLIJOFPKIEM_OFFSET UNITYSDK_OFFSET(0x16C16D70)
#define FGLLAPDLDNM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FGLLAPDLDNM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8111C0)
#define FGLLAPDLDNM___INIT_OFFSET UNITYSDK_OFFSET(0x8111A0)

inline static constexpr unsigned int FGLLAPDLDNM_TypeDefinitionIndex = 17467;

struct alignas(8) FGLLAPDLDNM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGLLAPDLDNM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FGLLAPDLDNM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGLLAPDLDNM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FGLLAPDLDNM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::FGLLAPDLDNM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FGLLAPDLDNM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FGLLAPDLDNM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FGLLAPDLDNM FLIJOFPKIEM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FGLLAPDLDNM CCPFNEJPEPE)
	{
		return ((::FGLLAPDLDNM(*)(::FlatBuffers::ByteBuffer*, ::FGLLAPDLDNM))((::PBYTE)hIl2Cpp + FGLLAPDLDNM_FLIJOFPKIEM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::FGLLAPDLDNM FLIJOFPKIEM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FGLLAPDLDNM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FGLLAPDLDNM_FLIJOFPKIEM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
