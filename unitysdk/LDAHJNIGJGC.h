#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BCADHPJLHKN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LDAHJNIGJGC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LDAHJNIGJGC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LDAHJNIGJGC_FGHLBFCCKJK_1_OFFSET UNITYSDK_OFFSET(0x182605D0)
#define LDAHJNIGJGC_FGHLBFCCKJK_OFFSET UNITYSDK_OFFSET(0x18260430)
#define LDAHJNIGJGC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x849EB0)
#define LDAHJNIGJGC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LDAHJNIGJGC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x849EF0)
#define LDAHJNIGJGC___INIT_OFFSET UNITYSDK_OFFSET(0x849E90)

inline static constexpr unsigned int LDAHJNIGJGC_TypeDefinitionIndex = 17321;

struct alignas(8) LDAHJNIGJGC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDAHJNIGJGC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LDAHJNIGJGC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LDAHJNIGJGC FGHLBFCCKJK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LDAHJNIGJGC CCPFNEJPEPE)
	{
		return ((::LDAHJNIGJGC(*)(::FlatBuffers::ByteBuffer*, ::LDAHJNIGJGC))((::PBYTE)hIl2Cpp + LDAHJNIGJGC_FGHLBFCCKJK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::LDAHJNIGJGC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LDAHJNIGJGC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LDAHJNIGJGC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LDAHJNIGJGC_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDAHJNIGJGC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BCADHPJLHKN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BCADHPJLHKN&))((::PBYTE)hIl2Cpp + LDAHJNIGJGC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::LDAHJNIGJGC FGHLBFCCKJK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LDAHJNIGJGC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LDAHJNIGJGC_FGHLBFCCKJK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
