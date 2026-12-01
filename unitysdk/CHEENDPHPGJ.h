#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CHEENDPHPGJ_AJFHCFFECLK_1_OFFSET UNITYSDK_OFFSET(0x190B3740)
#define CHEENDPHPGJ_AJFHCFFECLK_OFFSET UNITYSDK_OFFSET(0x190B36D0)
#define CHEENDPHPGJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CHEENDPHPGJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86B510)
#define CHEENDPHPGJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CHEENDPHPGJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86B550)
#define CHEENDPHPGJ___INIT_OFFSET UNITYSDK_OFFSET(0x86B4F0)

inline static constexpr unsigned int CHEENDPHPGJ_TypeDefinitionIndex = 9833;

struct alignas(8) CHEENDPHPGJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHEENDPHPGJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CHEENDPHPGJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::CHEENDPHPGJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CHEENDPHPGJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CHEENDPHPGJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CHEENDPHPGJ AJFHCFFECLK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CHEENDPHPGJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CHEENDPHPGJ_AJFHCFFECLK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHEENDPHPGJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::CHEENDPHPGJ AJFHCFFECLK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CHEENDPHPGJ CCPFNEJPEPE)
	{
		return ((::CHEENDPHPGJ(*)(::FlatBuffers::ByteBuffer*, ::CHEENDPHPGJ))((::PBYTE)hIl2Cpp + CHEENDPHPGJ_AJFHCFFECLK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHEENDPHPGJ_IGEMJOIFLJN_OFFSET))(this);
	}
};
