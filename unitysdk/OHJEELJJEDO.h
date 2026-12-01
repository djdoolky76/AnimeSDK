#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KFBBFBGCJMI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OHJEELJJEDO_AHDFCAFOODB_1_OFFSET UNITYSDK_OFFSET(0x18C5DBA0)
#define OHJEELJJEDO_AHDFCAFOODB_OFFSET UNITYSDK_OFFSET(0x18C5DB00)
#define OHJEELJJEDO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OHJEELJJEDO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OHJEELJJEDO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x858620)
#define OHJEELJJEDO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OHJEELJJEDO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x858610)
#define OHJEELJJEDO___INIT_OFFSET UNITYSDK_OFFSET(0x8585F0)

inline static constexpr unsigned int OHJEELJJEDO_TypeDefinitionIndex = 9935;

struct alignas(8) OHJEELJJEDO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHJEELJJEDO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OHJEELJJEDO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OHJEELJJEDO_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KFBBFBGCJMI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KFBBFBGCJMI&))((::PBYTE)hIl2Cpp + OHJEELJJEDO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::OHJEELJJEDO AHDFCAFOODB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OHJEELJJEDO CCPFNEJPEPE)
	{
		return ((::OHJEELJJEDO(*)(::FlatBuffers::ByteBuffer*, ::OHJEELJJEDO))((::PBYTE)hIl2Cpp + OHJEELJJEDO_AHDFCAFOODB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHJEELJJEDO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::OHJEELJJEDO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OHJEELJJEDO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OHJEELJJEDO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OHJEELJJEDO AHDFCAFOODB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OHJEELJJEDO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OHJEELJJEDO_AHDFCAFOODB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
