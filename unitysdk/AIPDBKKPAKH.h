#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AIPDBKKPAKH_AAAIMHIGDIJ_1_OFFSET UNITYSDK_OFFSET(0x1CF755D0)
#define AIPDBKKPAKH_AAAIMHIGDIJ_OFFSET UNITYSDK_OFFSET(0x1CF75570)
#define AIPDBKKPAKH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AIPDBKKPAKH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x895730)
#define AIPDBKKPAKH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AIPDBKKPAKH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x895770)
#define AIPDBKKPAKH___INIT_OFFSET UNITYSDK_OFFSET(0x895710)

inline static constexpr unsigned int AIPDBKKPAKH_TypeDefinitionIndex = 14773;

struct alignas(8) AIPDBKKPAKH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIPDBKKPAKH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AIPDBKKPAKH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::AIPDBKKPAKH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AIPDBKKPAKH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AIPDBKKPAKH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIPDBKKPAKH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::AIPDBKKPAKH AAAIMHIGDIJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AIPDBKKPAKH CCPFNEJPEPE)
	{
		return ((::AIPDBKKPAKH(*)(::FlatBuffers::ByteBuffer*, ::AIPDBKKPAKH))((::PBYTE)hIl2Cpp + AIPDBKKPAKH_AAAIMHIGDIJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AIPDBKKPAKH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::AIPDBKKPAKH AAAIMHIGDIJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AIPDBKKPAKH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AIPDBKKPAKH_AAAIMHIGDIJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
