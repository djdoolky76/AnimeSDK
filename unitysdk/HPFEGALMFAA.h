#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HPFEGALMFAA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HPFEGALMFAA_FDODFIBPNOJ_1_OFFSET UNITYSDK_OFFSET(0x174308F0)
#define HPFEGALMFAA_FDODFIBPNOJ_OFFSET UNITYSDK_OFFSET(0x17430880)
#define HPFEGALMFAA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x821640)
#define HPFEGALMFAA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HPFEGALMFAA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x821630)
#define HPFEGALMFAA___INIT_OFFSET UNITYSDK_OFFSET(0x821610)

inline static constexpr unsigned int HPFEGALMFAA_TypeDefinitionIndex = 13197;

struct alignas(8) HPFEGALMFAA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPFEGALMFAA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HPFEGALMFAA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HPFEGALMFAA FDODFIBPNOJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HPFEGALMFAA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HPFEGALMFAA_FDODFIBPNOJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPFEGALMFAA_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPFEGALMFAA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::HPFEGALMFAA FDODFIBPNOJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HPFEGALMFAA CCPFNEJPEPE)
	{
		return ((::HPFEGALMFAA(*)(::FlatBuffers::ByteBuffer*, ::HPFEGALMFAA))((::PBYTE)hIl2Cpp + HPFEGALMFAA_FDODFIBPNOJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::HPFEGALMFAA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HPFEGALMFAA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HPFEGALMFAA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
