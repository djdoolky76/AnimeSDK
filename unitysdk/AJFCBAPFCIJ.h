#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AJFCBAPFCIJ_ACJDKAOBLLF_1_OFFSET UNITYSDK_OFFSET(0x15276F20)
#define AJFCBAPFCIJ_ACJDKAOBLLF_OFFSET UNITYSDK_OFFSET(0x15276EC0)
#define AJFCBAPFCIJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AJFCBAPFCIJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D16C0)
#define AJFCBAPFCIJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AJFCBAPFCIJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D16B0)
#define AJFCBAPFCIJ___INIT_OFFSET UNITYSDK_OFFSET(0x7D1690)

inline static constexpr unsigned int AJFCBAPFCIJ_TypeDefinitionIndex = 13680;

struct alignas(8) AJFCBAPFCIJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJFCBAPFCIJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AJFCBAPFCIJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJFCBAPFCIJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::AJFCBAPFCIJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AJFCBAPFCIJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AJFCBAPFCIJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::AJFCBAPFCIJ ACJDKAOBLLF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AJFCBAPFCIJ CCPFNEJPEPE)
	{
		return ((::AJFCBAPFCIJ(*)(::FlatBuffers::ByteBuffer*, ::AJFCBAPFCIJ))((::PBYTE)hIl2Cpp + AJFCBAPFCIJ_ACJDKAOBLLF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJFCBAPFCIJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::AJFCBAPFCIJ ACJDKAOBLLF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AJFCBAPFCIJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AJFCBAPFCIJ_ACJDKAOBLLF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
