#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IOHHGDFLIPO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FCKACJFEIIA_DEGCDKHMDBN_1_OFFSET UNITYSDK_OFFSET(0x152A76E0)
#define FCKACJFEIIA_DEGCDKHMDBN_OFFSET UNITYSDK_OFFSET(0x152A7670)
#define FCKACJFEIIA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FCKACJFEIIA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FCKACJFEIIA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D3660)
#define FCKACJFEIIA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FCKACJFEIIA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D3640)
#define FCKACJFEIIA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D3650)
#define FCKACJFEIIA___INIT_OFFSET UNITYSDK_OFFSET(0x7D3620)

inline static constexpr unsigned int FCKACJFEIIA_TypeDefinitionIndex = 15930;

struct alignas(8) FCKACJFEIIA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKACJFEIIA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FCKACJFEIIA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FCKACJFEIIA DEGCDKHMDBN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FCKACJFEIIA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FCKACJFEIIA_DEGCDKHMDBN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IOHHGDFLIPO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IOHHGDFLIPO&, ::System::Int32&))((::PBYTE)hIl2Cpp + FCKACJFEIIA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKACJFEIIA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FCKACJFEIIA DEGCDKHMDBN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FCKACJFEIIA CCPFNEJPEPE)
	{
		return ((::FCKACJFEIIA(*)(::FlatBuffers::ByteBuffer*, ::FCKACJFEIIA))((::PBYTE)hIl2Cpp + FCKACJFEIIA_DEGCDKHMDBN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKACJFEIIA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::FCKACJFEIIA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FCKACJFEIIA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FCKACJFEIIA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IOHHGDFLIPO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IOHHGDFLIPO&))((::PBYTE)hIl2Cpp + FCKACJFEIIA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
