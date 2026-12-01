#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FOHCGMNJLIG_DLFLAOKHKDF_1_OFFSET UNITYSDK_OFFSET(0x16932A90)
#define FOHCGMNJLIG_DLFLAOKHKDF_OFFSET UNITYSDK_OFFSET(0x16932990)
#define FOHCGMNJLIG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FOHCGMNJLIG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8096F0)
#define FOHCGMNJLIG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FOHCGMNJLIG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8096E0)
#define FOHCGMNJLIG___INIT_OFFSET UNITYSDK_OFFSET(0x8096C0)

inline static constexpr unsigned int FOHCGMNJLIG_TypeDefinitionIndex = 15146;

struct alignas(8) FOHCGMNJLIG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOHCGMNJLIG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOHCGMNJLIG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FOHCGMNJLIG DLFLAOKHKDF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FOHCGMNJLIG CCPFNEJPEPE)
	{
		return ((::FOHCGMNJLIG(*)(::FlatBuffers::ByteBuffer*, ::FOHCGMNJLIG))((::PBYTE)hIl2Cpp + FOHCGMNJLIG_DLFLAOKHKDF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOHCGMNJLIG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FOHCGMNJLIG DLFLAOKHKDF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FOHCGMNJLIG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOHCGMNJLIG_DLFLAOKHKDF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOHCGMNJLIG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::FOHCGMNJLIG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FOHCGMNJLIG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOHCGMNJLIG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
