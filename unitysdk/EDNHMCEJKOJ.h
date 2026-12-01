#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EBKBIGDLANF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EDNHMCEJKOJ_CLCOHFHHAIF_1_OFFSET UNITYSDK_OFFSET(0x168ACB80)
#define EDNHMCEJKOJ_CLCOHFHHAIF_OFFSET UNITYSDK_OFFSET(0x168ACB10)
#define EDNHMCEJKOJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EDNHMCEJKOJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EDNHMCEJKOJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8073E0)
#define EDNHMCEJKOJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EDNHMCEJKOJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x807420)
#define EDNHMCEJKOJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8073D0)
#define EDNHMCEJKOJ___INIT_OFFSET UNITYSDK_OFFSET(0x8073B0)

inline static constexpr unsigned int EDNHMCEJKOJ_TypeDefinitionIndex = 11828;

struct alignas(8) EDNHMCEJKOJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNHMCEJKOJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EDNHMCEJKOJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::EDNHMCEJKOJ CLCOHFHHAIF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EDNHMCEJKOJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EDNHMCEJKOJ_CLCOHFHHAIF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EBKBIGDLANF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EBKBIGDLANF&))((::PBYTE)hIl2Cpp + EDNHMCEJKOJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNHMCEJKOJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::EDNHMCEJKOJ CLCOHFHHAIF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EDNHMCEJKOJ CCPFNEJPEPE)
	{
		return ((::EDNHMCEJKOJ(*)(::FlatBuffers::ByteBuffer*, ::EDNHMCEJKOJ))((::PBYTE)hIl2Cpp + EDNHMCEJKOJ_CLCOHFHHAIF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::EDNHMCEJKOJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EDNHMCEJKOJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EDNHMCEJKOJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNHMCEJKOJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EBKBIGDLANF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EBKBIGDLANF&, ::System::Int32&))((::PBYTE)hIl2Cpp + EDNHMCEJKOJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
