#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NDCAOOAKICK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NDCAOOAKICK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83A160)
#define NDCAOOAKICK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NDCAOOAKICK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83A1A0)
#define NDCAOOAKICK_JPLMIGEJGNH_1_OFFSET UNITYSDK_OFFSET(0x17C649F0)
#define NDCAOOAKICK_JPLMIGEJGNH_OFFSET UNITYSDK_OFFSET(0x17C648F0)
#define NDCAOOAKICK___INIT_OFFSET UNITYSDK_OFFSET(0x83A140)

inline static constexpr unsigned int NDCAOOAKICK_TypeDefinitionIndex = 18025;

struct alignas(8) NDCAOOAKICK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDCAOOAKICK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NDCAOOAKICK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NDCAOOAKICK JPLMIGEJGNH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NDCAOOAKICK CCPFNEJPEPE)
	{
		return ((::NDCAOOAKICK(*)(::FlatBuffers::ByteBuffer*, ::NDCAOOAKICK))((::PBYTE)hIl2Cpp + NDCAOOAKICK_JPLMIGEJGNH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::NDCAOOAKICK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NDCAOOAKICK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NDCAOOAKICK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDCAOOAKICK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::NDCAOOAKICK JPLMIGEJGNH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NDCAOOAKICK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NDCAOOAKICK_JPLMIGEJGNH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NDCAOOAKICK_ELHEGLOJKPK_OFFSET))(this);
	}
};
