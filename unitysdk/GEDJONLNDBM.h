#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GEDJONLNDBM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GEDJONLNDBM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87CA60)
#define GEDJONLNDBM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GEDJONLNDBM_GKICFMMFMAI_1_OFFSET UNITYSDK_OFFSET(0x1A6D3190)
#define GEDJONLNDBM_GKICFMMFMAI_OFFSET UNITYSDK_OFFSET(0x1A6D30F0)
#define GEDJONLNDBM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87CA50)
#define GEDJONLNDBM___INIT_OFFSET UNITYSDK_OFFSET(0x87CA30)

inline static constexpr unsigned int GEDJONLNDBM_TypeDefinitionIndex = 15372;

struct alignas(8) GEDJONLNDBM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEDJONLNDBM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GEDJONLNDBM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GEDJONLNDBM_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEDJONLNDBM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::GEDJONLNDBM GKICFMMFMAI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GEDJONLNDBM CCPFNEJPEPE)
	{
		return ((::GEDJONLNDBM(*)(::FlatBuffers::ByteBuffer*, ::GEDJONLNDBM))((::PBYTE)hIl2Cpp + GEDJONLNDBM_GKICFMMFMAI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::GEDJONLNDBM GKICFMMFMAI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GEDJONLNDBM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GEDJONLNDBM_GKICFMMFMAI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::GEDJONLNDBM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GEDJONLNDBM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GEDJONLNDBM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
