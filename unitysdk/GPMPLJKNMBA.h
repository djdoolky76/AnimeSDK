#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GPMPLJKNMBA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GPMPLJKNMBA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x79BA00)
#define GPMPLJKNMBA_FPDEIDLNPLD_1_OFFSET UNITYSDK_OFFSET(0x141C5100)
#define GPMPLJKNMBA_FPDEIDLNPLD_OFFSET UNITYSDK_OFFSET(0x141C50A0)
#define GPMPLJKNMBA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GPMPLJKNMBA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x79BA40)
#define GPMPLJKNMBA___INIT_OFFSET UNITYSDK_OFFSET(0x79B9E0)

inline static constexpr unsigned int GPMPLJKNMBA_TypeDefinitionIndex = 9241;

struct alignas(8) GPMPLJKNMBA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPMPLJKNMBA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GPMPLJKNMBA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::GPMPLJKNMBA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GPMPLJKNMBA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GPMPLJKNMBA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::GPMPLJKNMBA FPDEIDLNPLD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GPMPLJKNMBA CCPFNEJPEPE)
	{
		return ((::GPMPLJKNMBA(*)(::FlatBuffers::ByteBuffer*, ::GPMPLJKNMBA))((::PBYTE)hIl2Cpp + GPMPLJKNMBA_FPDEIDLNPLD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::GPMPLJKNMBA FPDEIDLNPLD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GPMPLJKNMBA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GPMPLJKNMBA_FPDEIDLNPLD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPMPLJKNMBA_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPMPLJKNMBA_ELHEGLOJKPK_OFFSET))(this);
	}
};
