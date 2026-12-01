#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FIBGJCEGKPG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LMGOOMFBGII_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LMGOOMFBGII_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LMGOOMFBGII_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x823020)
#define LMGOOMFBGII_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LMGOOMFBGII_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x823070)
#define LMGOOMFBGII_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x823060)
#define LMGOOMFBGII_NFJANNLLAOM_1_OFFSET UNITYSDK_OFFSET(0x17460BE0)
#define LMGOOMFBGII_NFJANNLLAOM_OFFSET UNITYSDK_OFFSET(0x17460B70)
#define LMGOOMFBGII___INIT_OFFSET UNITYSDK_OFFSET(0x823000)

inline static constexpr unsigned int LMGOOMFBGII_TypeDefinitionIndex = 14285;

struct alignas(8) LMGOOMFBGII
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMGOOMFBGII_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMGOOMFBGII___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::LMGOOMFBGII FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LMGOOMFBGII(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMGOOMFBGII_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FIBGJCEGKPG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FIBGJCEGKPG&))((::PBYTE)hIl2Cpp + LMGOOMFBGII_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMGOOMFBGII_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMGOOMFBGII_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::LMGOOMFBGII NFJANNLLAOM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LMGOOMFBGII(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMGOOMFBGII_NFJANNLLAOM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::LMGOOMFBGII NFJANNLLAOM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LMGOOMFBGII CCPFNEJPEPE)
	{
		return ((::LMGOOMFBGII(*)(::FlatBuffers::ByteBuffer*, ::LMGOOMFBGII))((::PBYTE)hIl2Cpp + LMGOOMFBGII_NFJANNLLAOM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FIBGJCEGKPG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FIBGJCEGKPG&, ::System::Int32&))((::PBYTE)hIl2Cpp + LMGOOMFBGII_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
