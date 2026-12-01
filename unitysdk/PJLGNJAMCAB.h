#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KCHBFINEIHP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PJLGNJAMCAB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PJLGNJAMCAB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PJLGNJAMCAB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A4FD0)
#define PJLGNJAMCAB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PJLGNJAMCAB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A5010)
#define PJLGNJAMCAB_KJPBFFODOME_1_OFFSET UNITYSDK_OFFSET(0x1DA32F10)
#define PJLGNJAMCAB_KJPBFFODOME_OFFSET UNITYSDK_OFFSET(0x1DA32E50)
#define PJLGNJAMCAB___INIT_OFFSET UNITYSDK_OFFSET(0x8A4FB0)

inline static constexpr unsigned int PJLGNJAMCAB_TypeDefinitionIndex = 15053;

struct alignas(8) PJLGNJAMCAB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJLGNJAMCAB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PJLGNJAMCAB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KCHBFINEIHP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KCHBFINEIHP&))((::PBYTE)hIl2Cpp + PJLGNJAMCAB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::PJLGNJAMCAB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PJLGNJAMCAB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PJLGNJAMCAB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PJLGNJAMCAB KJPBFFODOME(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PJLGNJAMCAB CCPFNEJPEPE)
	{
		return ((::PJLGNJAMCAB(*)(::FlatBuffers::ByteBuffer*, ::PJLGNJAMCAB))((::PBYTE)hIl2Cpp + PJLGNJAMCAB_KJPBFFODOME_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJLGNJAMCAB_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJLGNJAMCAB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::PJLGNJAMCAB KJPBFFODOME_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PJLGNJAMCAB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PJLGNJAMCAB_KJPBFFODOME_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
