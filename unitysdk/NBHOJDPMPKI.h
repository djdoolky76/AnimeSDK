#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MOEBBMDFNDD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NBHOJDPMPKI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NBHOJDPMPKI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NBHOJDPMPKI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A22E0)
#define NBHOJDPMPKI_FNDICGJJKML_1_OFFSET UNITYSDK_OFFSET(0x1D9035F0)
#define NBHOJDPMPKI_FNDICGJJKML_OFFSET UNITYSDK_OFFSET(0x1D903350)
#define NBHOJDPMPKI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NBHOJDPMPKI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A22D0)
#define NBHOJDPMPKI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A2320)
#define NBHOJDPMPKI___INIT_OFFSET UNITYSDK_OFFSET(0x8A22B0)

inline static constexpr unsigned int NBHOJDPMPKI_TypeDefinitionIndex = 10796;

struct alignas(8) NBHOJDPMPKI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHOJDPMPKI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NBHOJDPMPKI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHOJDPMPKI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::NBHOJDPMPKI FNDICGJJKML(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NBHOJDPMPKI CCPFNEJPEPE)
	{
		return ((::NBHOJDPMPKI(*)(::FlatBuffers::ByteBuffer*, ::NBHOJDPMPKI))((::PBYTE)hIl2Cpp + NBHOJDPMPKI_FNDICGJJKML_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MOEBBMDFNDD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MOEBBMDFNDD&, ::System::Int32&))((::PBYTE)hIl2Cpp + NBHOJDPMPKI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::NBHOJDPMPKI FNDICGJJKML_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NBHOJDPMPKI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NBHOJDPMPKI_FNDICGJJKML_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MOEBBMDFNDD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MOEBBMDFNDD&))((::PBYTE)hIl2Cpp + NBHOJDPMPKI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::NBHOJDPMPKI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NBHOJDPMPKI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NBHOJDPMPKI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHOJDPMPKI_IGEMJOIFLJN_OFFSET))(this);
	}
};
