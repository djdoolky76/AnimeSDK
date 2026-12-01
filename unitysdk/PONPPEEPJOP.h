#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ONLGDKACACG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PONPPEEPJOP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PONPPEEPJOP_EKNFBBGIEOO_1_OFFSET UNITYSDK_OFFSET(0x1EDCB730)
#define PONPPEEPJOP_EKNFBBGIEOO_OFFSET UNITYSDK_OFFSET(0x1EDCB6D0)
#define PONPPEEPJOP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PONPPEEPJOP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x93DAF0)
#define PONPPEEPJOP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PONPPEEPJOP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x93DB30)
#define PONPPEEPJOP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x93DB40)
#define PONPPEEPJOP___INIT_OFFSET UNITYSDK_OFFSET(0x93DAD0)

inline static constexpr unsigned int PONPPEEPJOP_TypeDefinitionIndex = 11888;

struct alignas(8) PONPPEEPJOP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PONPPEEPJOP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PONPPEEPJOP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PONPPEEPJOP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PONPPEEPJOP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PONPPEEPJOP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ONLGDKACACG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ONLGDKACACG&))((::PBYTE)hIl2Cpp + PONPPEEPJOP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ONLGDKACACG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ONLGDKACACG&, ::System::Int32&))((::PBYTE)hIl2Cpp + PONPPEEPJOP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PONPPEEPJOP_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PONPPEEPJOP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::PONPPEEPJOP EKNFBBGIEOO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PONPPEEPJOP CCPFNEJPEPE)
	{
		return ((::PONPPEEPJOP(*)(::FlatBuffers::ByteBuffer*, ::PONPPEEPJOP))((::PBYTE)hIl2Cpp + PONPPEEPJOP_EKNFBBGIEOO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::PONPPEEPJOP EKNFBBGIEOO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PONPPEEPJOP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PONPPEEPJOP_EKNFBBGIEOO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
