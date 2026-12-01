#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IJEPHPJAKMK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HIJGGEGECPO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HIJGGEGECPO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HIJGGEGECPO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x892420)
#define HIJGGEGECPO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HIJGGEGECPO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x892410)
#define HIJGGEGECPO_PMDLBLCAFHA_1_OFFSET UNITYSDK_OFFSET(0x1CB8DAB0)
#define HIJGGEGECPO_PMDLBLCAFHA_OFFSET UNITYSDK_OFFSET(0x1CB8DA40)
#define HIJGGEGECPO___INIT_OFFSET UNITYSDK_OFFSET(0x8923F0)

inline static constexpr unsigned int HIJGGEGECPO_TypeDefinitionIndex = 17958;

struct alignas(8) HIJGGEGECPO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIJGGEGECPO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HIJGGEGECPO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HIJGGEGECPO PMDLBLCAFHA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HIJGGEGECPO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HIJGGEGECPO_PMDLBLCAFHA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HIJGGEGECPO_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IJEPHPJAKMK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IJEPHPJAKMK&))((::PBYTE)hIl2Cpp + HIJGGEGECPO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::HIJGGEGECPO PMDLBLCAFHA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HIJGGEGECPO CCPFNEJPEPE)
	{
		return ((::HIJGGEGECPO(*)(::FlatBuffers::ByteBuffer*, ::HIJGGEGECPO))((::PBYTE)hIl2Cpp + HIJGGEGECPO_PMDLBLCAFHA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIJGGEGECPO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::HIJGGEGECPO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HIJGGEGECPO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HIJGGEGECPO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
