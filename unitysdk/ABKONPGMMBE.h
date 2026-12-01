#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ABKONPGMMBE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ABKONPGMMBE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86D780)
#define ABKONPGMMBE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ABKONPGMMBE_ICDKDFKDCAC_1_OFFSET UNITYSDK_OFFSET(0x1931BE40)
#define ABKONPGMMBE_ICDKDFKDCAC_OFFSET UNITYSDK_OFFSET(0x1931BD40)
#define ABKONPGMMBE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86D770)
#define ABKONPGMMBE___INIT_OFFSET UNITYSDK_OFFSET(0x86D750)

inline static constexpr unsigned int ABKONPGMMBE_TypeDefinitionIndex = 15635;

struct alignas(8) ABKONPGMMBE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABKONPGMMBE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ABKONPGMMBE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::ABKONPGMMBE ICDKDFKDCAC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ABKONPGMMBE CCPFNEJPEPE)
	{
		return ((::ABKONPGMMBE(*)(::FlatBuffers::ByteBuffer*, ::ABKONPGMMBE))((::PBYTE)hIl2Cpp + ABKONPGMMBE_ICDKDFKDCAC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABKONPGMMBE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::ABKONPGMMBE ICDKDFKDCAC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ABKONPGMMBE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ABKONPGMMBE_ICDKDFKDCAC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ABKONPGMMBE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::ABKONPGMMBE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ABKONPGMMBE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ABKONPGMMBE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
