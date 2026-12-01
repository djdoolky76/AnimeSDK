#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LEIKJBNCGGO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OBGELODINLB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OBGELODINLB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OBGELODINLB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89C7C0)
#define OBGELODINLB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OBGELODINLB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89C810)
#define OBGELODINLB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89C800)
#define OBGELODINLB_IMFFPOCPIAF_1_OFFSET UNITYSDK_OFFSET(0x1D549880)
#define OBGELODINLB_IMFFPOCPIAF_OFFSET UNITYSDK_OFFSET(0x1D549780)
#define OBGELODINLB___INIT_OFFSET UNITYSDK_OFFSET(0x89C7A0)

inline static constexpr unsigned int OBGELODINLB_TypeDefinitionIndex = 11866;

struct alignas(8) OBGELODINLB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBGELODINLB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBGELODINLB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::OBGELODINLB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OBGELODINLB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBGELODINLB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OBGELODINLB IMFFPOCPIAF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OBGELODINLB CCPFNEJPEPE)
	{
		return ((::OBGELODINLB(*)(::FlatBuffers::ByteBuffer*, ::OBGELODINLB))((::PBYTE)hIl2Cpp + OBGELODINLB_IMFFPOCPIAF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LEIKJBNCGGO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LEIKJBNCGGO&))((::PBYTE)hIl2Cpp + OBGELODINLB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::OBGELODINLB IMFFPOCPIAF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OBGELODINLB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBGELODINLB_IMFFPOCPIAF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBGELODINLB_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 FNHICHPIEML, ::System::Int32 PKCFOGPAPNL, ::LEIKJBNCGGO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::LEIKJBNCGGO&, ::System::Int32&))((::PBYTE)hIl2Cpp + OBGELODINLB_IANIECCBACE_OFFSET))(this, FNHICHPIEML, PKCFOGPAPNL, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBGELODINLB_ELHEGLOJKPK_OFFSET))(this);
	}
};
