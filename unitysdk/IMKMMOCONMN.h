#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IMKMMOCONMN_CIHKDHHBOKA_1_OFFSET UNITYSDK_OFFSET(0x17438500)
#define IMKMMOCONMN_CIHKDHHBOKA_OFFSET UNITYSDK_OFFSET(0x17438400)
#define IMKMMOCONMN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IMKMMOCONMN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x821920)
#define IMKMMOCONMN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IMKMMOCONMN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x821960)
#define IMKMMOCONMN___INIT_OFFSET UNITYSDK_OFFSET(0x821900)

inline static constexpr unsigned int IMKMMOCONMN_TypeDefinitionIndex = 16623;

struct alignas(8) IMKMMOCONMN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMKMMOCONMN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMKMMOCONMN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IMKMMOCONMN CIHKDHHBOKA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IMKMMOCONMN CCPFNEJPEPE)
	{
		return ((::IMKMMOCONMN(*)(::FlatBuffers::ByteBuffer*, ::IMKMMOCONMN))((::PBYTE)hIl2Cpp + IMKMMOCONMN_CIHKDHHBOKA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::IMKMMOCONMN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IMKMMOCONMN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMKMMOCONMN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMKMMOCONMN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::IMKMMOCONMN CIHKDHHBOKA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IMKMMOCONMN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMKMMOCONMN_CIHKDHHBOKA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMKMMOCONMN_IGEMJOIFLJN_OFFSET))(this);
	}
};
