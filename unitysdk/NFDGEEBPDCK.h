#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JIKPGHMLHHN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NFDGEEBPDCK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NFDGEEBPDCK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NFDGEEBPDCK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8995B0)
#define NFDGEEBPDCK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NFDGEEBPDCK_GMLBGIINFBL_1_OFFSET UNITYSDK_OFFSET(0x1D250240)
#define NFDGEEBPDCK_GMLBGIINFBL_OFFSET UNITYSDK_OFFSET(0x1D250100)
#define NFDGEEBPDCK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8995F0)
#define NFDGEEBPDCK___INIT_OFFSET UNITYSDK_OFFSET(0x899590)

inline static constexpr unsigned int NFDGEEBPDCK_TypeDefinitionIndex = 12919;

struct alignas(8) NFDGEEBPDCK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFDGEEBPDCK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFDGEEBPDCK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NFDGEEBPDCK GMLBGIINFBL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NFDGEEBPDCK CCPFNEJPEPE)
	{
		return ((::NFDGEEBPDCK(*)(::FlatBuffers::ByteBuffer*, ::NFDGEEBPDCK))((::PBYTE)hIl2Cpp + NFDGEEBPDCK_GMLBGIINFBL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JIKPGHMLHHN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JIKPGHMLHHN&))((::PBYTE)hIl2Cpp + NFDGEEBPDCK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::NFDGEEBPDCK GMLBGIINFBL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NFDGEEBPDCK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFDGEEBPDCK_GMLBGIINFBL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFDGEEBPDCK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::NFDGEEBPDCK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NFDGEEBPDCK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFDGEEBPDCK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFDGEEBPDCK_IGEMJOIFLJN_OFFSET))(this);
	}
};
