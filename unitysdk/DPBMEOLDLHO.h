#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HNPPEJIMPJO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DPBMEOLDLHO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DPBMEOLDLHO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DPBMEOLDLHO_EOGEAKHBFFB_1_OFFSET UNITYSDK_OFFSET(0x1861D360)
#define DPBMEOLDLHO_EOGEAKHBFFB_OFFSET UNITYSDK_OFFSET(0x1861D100)
#define DPBMEOLDLHO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84F670)
#define DPBMEOLDLHO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DPBMEOLDLHO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x84F6B0)
#define DPBMEOLDLHO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84F660)
#define DPBMEOLDLHO___INIT_OFFSET UNITYSDK_OFFSET(0x84F640)

inline static constexpr unsigned int DPBMEOLDLHO_TypeDefinitionIndex = 16605;

struct alignas(8) DPBMEOLDLHO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPBMEOLDLHO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPBMEOLDLHO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPBMEOLDLHO_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPBMEOLDLHO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::DPBMEOLDLHO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DPBMEOLDLHO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPBMEOLDLHO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DPBMEOLDLHO EOGEAKHBFFB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DPBMEOLDLHO CCPFNEJPEPE)
	{
		return ((::DPBMEOLDLHO(*)(::FlatBuffers::ByteBuffer*, ::DPBMEOLDLHO))((::PBYTE)hIl2Cpp + DPBMEOLDLHO_EOGEAKHBFFB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HNPPEJIMPJO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HNPPEJIMPJO&, ::System::Int32&))((::PBYTE)hIl2Cpp + DPBMEOLDLHO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::DPBMEOLDLHO EOGEAKHBFFB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DPBMEOLDLHO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPBMEOLDLHO_EOGEAKHBFFB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HNPPEJIMPJO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HNPPEJIMPJO&))((::PBYTE)hIl2Cpp + DPBMEOLDLHO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
