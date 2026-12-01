#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AMPEHOKDEBL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HJONMNJHDCM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HJONMNJHDCM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HJONMNJHDCM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x79EE90)
#define HJONMNJHDCM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HJONMNJHDCM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x79EED0)
#define HJONMNJHDCM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x79EEE0)
#define HJONMNJHDCM_KHHEPEDAICI_1_OFFSET UNITYSDK_OFFSET(0x141D0770)
#define HJONMNJHDCM_KHHEPEDAICI_OFFSET UNITYSDK_OFFSET(0x141D0710)
#define HJONMNJHDCM___INIT_OFFSET UNITYSDK_OFFSET(0x79EE70)

inline static constexpr unsigned int HJONMNJHDCM_TypeDefinitionIndex = 10972;

struct alignas(8) HJONMNJHDCM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJONMNJHDCM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJONMNJHDCM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AMPEHOKDEBL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AMPEHOKDEBL&))((::PBYTE)hIl2Cpp + HJONMNJHDCM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::HJONMNJHDCM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HJONMNJHDCM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJONMNJHDCM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJONMNJHDCM_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AMPEHOKDEBL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AMPEHOKDEBL&, ::System::Int32&))((::PBYTE)hIl2Cpp + HJONMNJHDCM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::HJONMNJHDCM KHHEPEDAICI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HJONMNJHDCM CCPFNEJPEPE)
	{
		return ((::HJONMNJHDCM(*)(::FlatBuffers::ByteBuffer*, ::HJONMNJHDCM))((::PBYTE)hIl2Cpp + HJONMNJHDCM_KHHEPEDAICI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::HJONMNJHDCM KHHEPEDAICI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HJONMNJHDCM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJONMNJHDCM_KHHEPEDAICI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJONMNJHDCM_IGEMJOIFLJN_OFFSET))(this);
	}
};
