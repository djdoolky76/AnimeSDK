#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KAGGDDMDMEE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LGBPMBEIPIN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LGBPMBEIPIN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LGBPMBEIPIN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x857620)
#define LGBPMBEIPIN_FKLMCMENCDO_1_OFFSET UNITYSDK_OFFSET(0x18C36A70)
#define LGBPMBEIPIN_FKLMCMENCDO_OFFSET UNITYSDK_OFFSET(0x18C368D0)
#define LGBPMBEIPIN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LGBPMBEIPIN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x857610)
#define LGBPMBEIPIN___INIT_OFFSET UNITYSDK_OFFSET(0x8575F0)

inline static constexpr unsigned int LGBPMBEIPIN_TypeDefinitionIndex = 17518;

struct alignas(8) LGBPMBEIPIN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGBPMBEIPIN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LGBPMBEIPIN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LGBPMBEIPIN FKLMCMENCDO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LGBPMBEIPIN CCPFNEJPEPE)
	{
		return ((::LGBPMBEIPIN(*)(::FlatBuffers::ByteBuffer*, ::LGBPMBEIPIN))((::PBYTE)hIl2Cpp + LGBPMBEIPIN_FKLMCMENCDO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGBPMBEIPIN_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGBPMBEIPIN_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KAGGDDMDMEE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KAGGDDMDMEE&))((::PBYTE)hIl2Cpp + LGBPMBEIPIN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::LGBPMBEIPIN FKLMCMENCDO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LGBPMBEIPIN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LGBPMBEIPIN_FKLMCMENCDO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::LGBPMBEIPIN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LGBPMBEIPIN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LGBPMBEIPIN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
