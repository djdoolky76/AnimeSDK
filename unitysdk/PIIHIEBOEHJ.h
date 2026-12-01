#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PIIHIEBOEHJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PIIHIEBOEHJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x844D30)
#define PIIHIEBOEHJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PIIHIEBOEHJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x844D20)
#define PIIHIEBOEHJ_MGHBDJHDKNL_1_OFFSET UNITYSDK_OFFSET(0x180A6060)
#define PIIHIEBOEHJ_MGHBDJHDKNL_OFFSET UNITYSDK_OFFSET(0x180A5FC0)
#define PIIHIEBOEHJ___INIT_OFFSET UNITYSDK_OFFSET(0x844D00)

inline static constexpr unsigned int PIIHIEBOEHJ_TypeDefinitionIndex = 13940;

struct alignas(8) PIIHIEBOEHJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIIHIEBOEHJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PIIHIEBOEHJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIIHIEBOEHJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIIHIEBOEHJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::PIIHIEBOEHJ MGHBDJHDKNL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PIIHIEBOEHJ CCPFNEJPEPE)
	{
		return ((::PIIHIEBOEHJ(*)(::FlatBuffers::ByteBuffer*, ::PIIHIEBOEHJ))((::PBYTE)hIl2Cpp + PIIHIEBOEHJ_MGHBDJHDKNL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::PIIHIEBOEHJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PIIHIEBOEHJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PIIHIEBOEHJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PIIHIEBOEHJ MGHBDJHDKNL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PIIHIEBOEHJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PIIHIEBOEHJ_MGHBDJHDKNL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
