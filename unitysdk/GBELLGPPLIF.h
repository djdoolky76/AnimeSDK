#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AFJDNFAPGHK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GBELLGPPLIF_EDOPMHMMLKM_1_OFFSET UNITYSDK_OFFSET(0x1904ADD0)
#define GBELLGPPLIF_EDOPMHMMLKM_OFFSET UNITYSDK_OFFSET(0x1904AD60)
#define GBELLGPPLIF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GBELLGPPLIF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GBELLGPPLIF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x864690)
#define GBELLGPPLIF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GBELLGPPLIF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x864680)
#define GBELLGPPLIF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x864670)
#define GBELLGPPLIF___INIT_OFFSET UNITYSDK_OFFSET(0x864650)

inline static constexpr unsigned int GBELLGPPLIF_TypeDefinitionIndex = 13586;

struct alignas(8) GBELLGPPLIF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBELLGPPLIF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GBELLGPPLIF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBELLGPPLIF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AFJDNFAPGHK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AFJDNFAPGHK&, ::System::Int32&))((::PBYTE)hIl2Cpp + GBELLGPPLIF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::GBELLGPPLIF EDOPMHMMLKM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GBELLGPPLIF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GBELLGPPLIF_EDOPMHMMLKM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::GBELLGPPLIF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GBELLGPPLIF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GBELLGPPLIF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AFJDNFAPGHK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AFJDNFAPGHK&))((::PBYTE)hIl2Cpp + GBELLGPPLIF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBELLGPPLIF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::GBELLGPPLIF EDOPMHMMLKM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GBELLGPPLIF CCPFNEJPEPE)
	{
		return ((::GBELLGPPLIF(*)(::FlatBuffers::ByteBuffer*, ::GBELLGPPLIF))((::PBYTE)hIl2Cpp + GBELLGPPLIF_EDOPMHMMLKM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
