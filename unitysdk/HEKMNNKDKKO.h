#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HEKMNNKDKKO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HEKMNNKDKKO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x851F30)
#define HEKMNNKDKKO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HEKMNNKDKKO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x851F20)
#define HEKMNNKDKKO_PEPFDANCKDF_1_OFFSET UNITYSDK_OFFSET(0x188F7D70)
#define HEKMNNKDKKO_PEPFDANCKDF_OFFSET UNITYSDK_OFFSET(0x188F7D10)
#define HEKMNNKDKKO___INIT_OFFSET UNITYSDK_OFFSET(0x851F00)

inline static constexpr unsigned int HEKMNNKDKKO_TypeDefinitionIndex = 16504;

struct alignas(8) HEKMNNKDKKO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEKMNNKDKKO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HEKMNNKDKKO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEKMNNKDKKO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::HEKMNNKDKKO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HEKMNNKDKKO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HEKMNNKDKKO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HEKMNNKDKKO PEPFDANCKDF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HEKMNNKDKKO CCPFNEJPEPE)
	{
		return ((::HEKMNNKDKKO(*)(::FlatBuffers::ByteBuffer*, ::HEKMNNKDKKO))((::PBYTE)hIl2Cpp + HEKMNNKDKKO_PEPFDANCKDF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::HEKMNNKDKKO PEPFDANCKDF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HEKMNNKDKKO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HEKMNNKDKKO_PEPFDANCKDF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEKMNNKDKKO_ELHEGLOJKPK_OFFSET))(this);
	}
};
