#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JAILKEKDBNC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KJHGAIOGDHM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KJHGAIOGDHM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KJHGAIOGDHM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8227F0)
#define KJHGAIOGDHM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KJHGAIOGDHM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x822830)
#define KJHGAIOGDHM_NOPEINKCLNI_1_OFFSET UNITYSDK_OFFSET(0x174503E0)
#define KJHGAIOGDHM_NOPEINKCLNI_OFFSET UNITYSDK_OFFSET(0x174502E0)
#define KJHGAIOGDHM___INIT_OFFSET UNITYSDK_OFFSET(0x8227D0)

inline static constexpr unsigned int KJHGAIOGDHM_TypeDefinitionIndex = 16903;

struct alignas(8) KJHGAIOGDHM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJHGAIOGDHM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KJHGAIOGDHM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KJHGAIOGDHM NOPEINKCLNI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KJHGAIOGDHM CCPFNEJPEPE)
	{
		return ((::KJHGAIOGDHM(*)(::FlatBuffers::ByteBuffer*, ::KJHGAIOGDHM))((::PBYTE)hIl2Cpp + KJHGAIOGDHM_NOPEINKCLNI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::KJHGAIOGDHM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KJHGAIOGDHM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KJHGAIOGDHM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJHGAIOGDHM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::KJHGAIOGDHM NOPEINKCLNI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KJHGAIOGDHM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KJHGAIOGDHM_NOPEINKCLNI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JAILKEKDBNC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JAILKEKDBNC&))((::PBYTE)hIl2Cpp + KJHGAIOGDHM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJHGAIOGDHM_IGEMJOIFLJN_OFFSET))(this);
	}
};
