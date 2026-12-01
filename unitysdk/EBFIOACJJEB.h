#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DPNPHMFAHHH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EBFIOACJJEB_DENJBNPLJIJ_1_OFFSET UNITYSDK_OFFSET(0x1535E0A0)
#define EBFIOACJJEB_DENJBNPLJIJ_OFFSET UNITYSDK_OFFSET(0x1535E030)
#define EBFIOACJJEB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EBFIOACJJEB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EBFIOACJJEB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D71F0)
#define EBFIOACJJEB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EBFIOACJJEB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D71D0)
#define EBFIOACJJEB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D71E0)
#define EBFIOACJJEB___INIT_OFFSET UNITYSDK_OFFSET(0x7D71B0)

inline static constexpr unsigned int EBFIOACJJEB_TypeDefinitionIndex = 17367;

struct alignas(8) EBFIOACJJEB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBFIOACJJEB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EBFIOACJJEB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DPNPHMFAHHH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DPNPHMFAHHH&, ::System::Int32&))((::PBYTE)hIl2Cpp + EBFIOACJJEB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBFIOACJJEB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::EBFIOACJJEB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EBFIOACJJEB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EBFIOACJJEB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DPNPHMFAHHH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DPNPHMFAHHH&))((::PBYTE)hIl2Cpp + EBFIOACJJEB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::EBFIOACJJEB DENJBNPLJIJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EBFIOACJJEB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EBFIOACJJEB_DENJBNPLJIJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBFIOACJJEB_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::EBFIOACJJEB DENJBNPLJIJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EBFIOACJJEB CCPFNEJPEPE)
	{
		return ((::EBFIOACJJEB(*)(::FlatBuffers::ByteBuffer*, ::EBFIOACJJEB))((::PBYTE)hIl2Cpp + EBFIOACJJEB_DENJBNPLJIJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
