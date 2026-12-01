#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LGKHIHDHMMG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LGKHIHDHMMG_EPJCILEIDJM_1_OFFSET UNITYSDK_OFFSET(0x189266A0)
#define LGKHIHDHMMG_EPJCILEIDJM_OFFSET UNITYSDK_OFFSET(0x18926630)
#define LGKHIHDHMMG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8533F0)
#define LGKHIHDHMMG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LGKHIHDHMMG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x853430)
#define LGKHIHDHMMG___INIT_OFFSET UNITYSDK_OFFSET(0x8533D0)

inline static constexpr unsigned int LGKHIHDHMMG_TypeDefinitionIndex = 10719;

struct alignas(8) LGKHIHDHMMG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGKHIHDHMMG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LGKHIHDHMMG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LGKHIHDHMMG EPJCILEIDJM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LGKHIHDHMMG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LGKHIHDHMMG_EPJCILEIDJM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGKHIHDHMMG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::LGKHIHDHMMG EPJCILEIDJM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LGKHIHDHMMG CCPFNEJPEPE)
	{
		return ((::LGKHIHDHMMG(*)(::FlatBuffers::ByteBuffer*, ::LGKHIHDHMMG))((::PBYTE)hIl2Cpp + LGKHIHDHMMG_EPJCILEIDJM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::LGKHIHDHMMG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LGKHIHDHMMG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LGKHIHDHMMG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGKHIHDHMMG_IGEMJOIFLJN_OFFSET))(this);
	}
};
