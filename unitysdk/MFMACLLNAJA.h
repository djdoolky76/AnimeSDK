#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MFMACLLNAJA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MFMACLLNAJA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x92CE70)
#define MFMACLLNAJA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MFMACLLNAJA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x92CE60)
#define MFMACLLNAJA_POANMFHEPOP_1_OFFSET UNITYSDK_OFFSET(0x1E7A5BE0)
#define MFMACLLNAJA_POANMFHEPOP_OFFSET UNITYSDK_OFFSET(0x1E7A5B40)
#define MFMACLLNAJA___INIT_OFFSET UNITYSDK_OFFSET(0x92CE40)

inline static constexpr unsigned int MFMACLLNAJA_TypeDefinitionIndex = 10592;

struct alignas(8) MFMACLLNAJA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMACLLNAJA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MFMACLLNAJA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMACLLNAJA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::MFMACLLNAJA POANMFHEPOP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MFMACLLNAJA CCPFNEJPEPE)
	{
		return ((::MFMACLLNAJA(*)(::FlatBuffers::ByteBuffer*, ::MFMACLLNAJA))((::PBYTE)hIl2Cpp + MFMACLLNAJA_POANMFHEPOP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::MFMACLLNAJA POANMFHEPOP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MFMACLLNAJA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MFMACLLNAJA_POANMFHEPOP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMACLLNAJA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::MFMACLLNAJA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MFMACLLNAJA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MFMACLLNAJA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
