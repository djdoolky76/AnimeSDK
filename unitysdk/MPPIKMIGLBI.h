#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CNOAPGCJHDH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MPPIKMIGLBI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MPPIKMIGLBI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MPPIKMIGLBI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x886F60)
#define MPPIKMIGLBI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MPPIKMIGLBI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x886F50)
#define MPPIKMIGLBI_NEMLANABOKG_1_OFFSET UNITYSDK_OFFSET(0x1BB8A5E0)
#define MPPIKMIGLBI_NEMLANABOKG_OFFSET UNITYSDK_OFFSET(0x1BB8A540)
#define MPPIKMIGLBI___INIT_OFFSET UNITYSDK_OFFSET(0x886F30)

inline static constexpr unsigned int MPPIKMIGLBI_TypeDefinitionIndex = 10477;

struct alignas(8) MPPIKMIGLBI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPPIKMIGLBI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MPPIKMIGLBI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPPIKMIGLBI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::MPPIKMIGLBI NEMLANABOKG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MPPIKMIGLBI CCPFNEJPEPE)
	{
		return ((::MPPIKMIGLBI(*)(::FlatBuffers::ByteBuffer*, ::MPPIKMIGLBI))((::PBYTE)hIl2Cpp + MPPIKMIGLBI_NEMLANABOKG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::MPPIKMIGLBI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MPPIKMIGLBI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MPPIKMIGLBI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MPPIKMIGLBI NEMLANABOKG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MPPIKMIGLBI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MPPIKMIGLBI_NEMLANABOKG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CNOAPGCJHDH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CNOAPGCJHDH&))((::PBYTE)hIl2Cpp + MPPIKMIGLBI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPPIKMIGLBI_ELHEGLOJKPK_OFFSET))(this);
	}
};
