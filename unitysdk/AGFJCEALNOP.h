#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AGFJCEALNOP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AGFJCEALNOP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x834230)
#define AGFJCEALNOP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AGFJCEALNOP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x834270)
#define AGFJCEALNOP_JKJOPIKLFKD_1_OFFSET UNITYSDK_OFFSET(0x17AC8410)
#define AGFJCEALNOP_JKJOPIKLFKD_OFFSET UNITYSDK_OFFSET(0x17AC83B0)
#define AGFJCEALNOP___INIT_OFFSET UNITYSDK_OFFSET(0x834210)

inline static constexpr unsigned int AGFJCEALNOP_TypeDefinitionIndex = 15686;

struct alignas(8) AGFJCEALNOP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFJCEALNOP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGFJCEALNOP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFJCEALNOP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::AGFJCEALNOP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AGFJCEALNOP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGFJCEALNOP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::AGFJCEALNOP JKJOPIKLFKD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AGFJCEALNOP CCPFNEJPEPE)
	{
		return ((::AGFJCEALNOP(*)(::FlatBuffers::ByteBuffer*, ::AGFJCEALNOP))((::PBYTE)hIl2Cpp + AGFJCEALNOP_JKJOPIKLFKD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::AGFJCEALNOP JKJOPIKLFKD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AGFJCEALNOP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGFJCEALNOP_JKJOPIKLFKD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFJCEALNOP_IGEMJOIFLJN_OFFSET))(this);
	}
};
