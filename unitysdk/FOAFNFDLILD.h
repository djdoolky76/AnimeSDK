#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DMMFEFOOMNL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FOAFNFDLILD_BJNNABPNBII_1_OFFSET UNITYSDK_OFFSET(0x16931BB0)
#define FOAFNFDLILD_BJNNABPNBII_OFFSET UNITYSDK_OFFSET(0x16931A70)
#define FOAFNFDLILD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FOAFNFDLILD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FOAFNFDLILD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8095C0)
#define FOAFNFDLILD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FOAFNFDLILD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8095A0)
#define FOAFNFDLILD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8095B0)
#define FOAFNFDLILD___INIT_OFFSET UNITYSDK_OFFSET(0x809580)

inline static constexpr unsigned int FOAFNFDLILD_TypeDefinitionIndex = 13102;

struct alignas(8) FOAFNFDLILD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOAFNFDLILD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOAFNFDLILD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FOAFNFDLILD BJNNABPNBII(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FOAFNFDLILD CCPFNEJPEPE)
	{
		return ((::FOAFNFDLILD(*)(::FlatBuffers::ByteBuffer*, ::FOAFNFDLILD))((::PBYTE)hIl2Cpp + FOAFNFDLILD_BJNNABPNBII_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DMMFEFOOMNL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DMMFEFOOMNL&))((::PBYTE)hIl2Cpp + FOAFNFDLILD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::FOAFNFDLILD BJNNABPNBII_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FOAFNFDLILD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOAFNFDLILD_BJNNABPNBII_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DMMFEFOOMNL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DMMFEFOOMNL&, ::System::Int32&))((::PBYTE)hIl2Cpp + FOAFNFDLILD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOAFNFDLILD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::FOAFNFDLILD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FOAFNFDLILD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOAFNFDLILD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOAFNFDLILD_ELHEGLOJKPK_OFFSET))(this);
	}
};
