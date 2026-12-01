#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AEDKNHELHFC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LAJPFGCFCPI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LAJPFGCFCPI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LAJPFGCFCPI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82A340)
#define LAJPFGCFCPI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LAJPFGCFCPI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82A380)
#define LAJPFGCFCPI_ILNNJMAKNAA_1_OFFSET UNITYSDK_OFFSET(0x17720530)
#define LAJPFGCFCPI_ILNNJMAKNAA_OFFSET UNITYSDK_OFFSET(0x177204C0)
#define LAJPFGCFCPI___INIT_OFFSET UNITYSDK_OFFSET(0x82A320)

inline static constexpr unsigned int LAJPFGCFCPI_TypeDefinitionIndex = 13997;

struct alignas(8) LAJPFGCFCPI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAJPFGCFCPI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LAJPFGCFCPI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LAJPFGCFCPI ILNNJMAKNAA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LAJPFGCFCPI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LAJPFGCFCPI_ILNNJMAKNAA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::LAJPFGCFCPI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LAJPFGCFCPI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LAJPFGCFCPI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAJPFGCFCPI_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LAJPFGCFCPI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::LAJPFGCFCPI ILNNJMAKNAA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LAJPFGCFCPI CCPFNEJPEPE)
	{
		return ((::LAJPFGCFCPI(*)(::FlatBuffers::ByteBuffer*, ::LAJPFGCFCPI))((::PBYTE)hIl2Cpp + LAJPFGCFCPI_ILNNJMAKNAA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AEDKNHELHFC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AEDKNHELHFC&))((::PBYTE)hIl2Cpp + LAJPFGCFCPI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
