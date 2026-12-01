#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EINFPLHNALA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FHFJDBLPIHG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FHFJDBLPIHG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FHFJDBLPIHG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86C560)
#define FHFJDBLPIHG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FHFJDBLPIHG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86C550)
#define FHFJDBLPIHG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86C5A0)
#define FHFJDBLPIHG_MMOPGPBCIHG_1_OFFSET UNITYSDK_OFFSET(0x190D4090)
#define FHFJDBLPIHG_MMOPGPBCIHG_OFFSET UNITYSDK_OFFSET(0x190D3FF0)
#define FHFJDBLPIHG___INIT_OFFSET UNITYSDK_OFFSET(0x86C530)

inline static constexpr unsigned int FHFJDBLPIHG_TypeDefinitionIndex = 15639;

struct alignas(8) FHFJDBLPIHG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHFJDBLPIHG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FHFJDBLPIHG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FHFJDBLPIHG_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EINFPLHNALA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EINFPLHNALA&, ::System::Int32&))((::PBYTE)hIl2Cpp + FHFJDBLPIHG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EINFPLHNALA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EINFPLHNALA&))((::PBYTE)hIl2Cpp + FHFJDBLPIHG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::FHFJDBLPIHG MMOPGPBCIHG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FHFJDBLPIHG CCPFNEJPEPE)
	{
		return ((::FHFJDBLPIHG(*)(::FlatBuffers::ByteBuffer*, ::FHFJDBLPIHG))((::PBYTE)hIl2Cpp + FHFJDBLPIHG_MMOPGPBCIHG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::FHFJDBLPIHG MMOPGPBCIHG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FHFJDBLPIHG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FHFJDBLPIHG_MMOPGPBCIHG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::FHFJDBLPIHG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FHFJDBLPIHG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FHFJDBLPIHG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHFJDBLPIHG_IGEMJOIFLJN_OFFSET))(this);
	}
};
