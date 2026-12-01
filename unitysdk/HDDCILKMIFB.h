#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ODMACLAJOAD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HDDCILKMIFB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HDDCILKMIFB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HDDCILKMIFB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x79BBE0)
#define HDDCILKMIFB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HDDCILKMIFB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x79BC20)
#define HDDCILKMIFB_IBFLCINIHMF_1_OFFSET UNITYSDK_OFFSET(0x141C7280)
#define HDDCILKMIFB_IBFLCINIHMF_OFFSET UNITYSDK_OFFSET(0x141C7210)
#define HDDCILKMIFB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x79BBD0)
#define HDDCILKMIFB___INIT_OFFSET UNITYSDK_OFFSET(0x79BBB0)

inline static constexpr unsigned int HDDCILKMIFB_TypeDefinitionIndex = 13721;

struct alignas(8) HDDCILKMIFB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDDCILKMIFB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HDDCILKMIFB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HDDCILKMIFB IBFLCINIHMF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HDDCILKMIFB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HDDCILKMIFB_IBFLCINIHMF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDDCILKMIFB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::HDDCILKMIFB IBFLCINIHMF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HDDCILKMIFB CCPFNEJPEPE)
	{
		return ((::HDDCILKMIFB(*)(::FlatBuffers::ByteBuffer*, ::HDDCILKMIFB))((::PBYTE)hIl2Cpp + HDDCILKMIFB_IBFLCINIHMF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ODMACLAJOAD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ODMACLAJOAD&))((::PBYTE)hIl2Cpp + HDDCILKMIFB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HDDCILKMIFB_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::HDDCILKMIFB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HDDCILKMIFB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HDDCILKMIFB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 FNHICHPIEML, ::System::Int32 NCOHGJJBGBF, ::ODMACLAJOAD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::ODMACLAJOAD&, ::System::Int32&))((::PBYTE)hIl2Cpp + HDDCILKMIFB_IANIECCBACE_OFFSET))(this, FNHICHPIEML, NCOHGJJBGBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
