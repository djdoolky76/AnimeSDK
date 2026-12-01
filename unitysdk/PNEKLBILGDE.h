#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JHGDAELEBCP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PNEKLBILGDE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PNEKLBILGDE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PNEKLBILGDE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8D6920)
#define PNEKLBILGDE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PNEKLBILGDE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8D6910)
#define PNEKLBILGDE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8D6960)
#define PNEKLBILGDE_KHNHNCMCPPG_1_OFFSET UNITYSDK_OFFSET(0x1E0E1820)
#define PNEKLBILGDE_KHNHNCMCPPG_OFFSET UNITYSDK_OFFSET(0x1E0E15C0)
#define PNEKLBILGDE___INIT_OFFSET UNITYSDK_OFFSET(0x8D68F0)

inline static constexpr unsigned int PNEKLBILGDE_TypeDefinitionIndex = 12121;

struct alignas(8) PNEKLBILGDE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNEKLBILGDE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PNEKLBILGDE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JHGDAELEBCP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JHGDAELEBCP&))((::PBYTE)hIl2Cpp + PNEKLBILGDE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::PNEKLBILGDE KHNHNCMCPPG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PNEKLBILGDE CCPFNEJPEPE)
	{
		return ((::PNEKLBILGDE(*)(::FlatBuffers::ByteBuffer*, ::PNEKLBILGDE))((::PBYTE)hIl2Cpp + PNEKLBILGDE_KHNHNCMCPPG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PNEKLBILGDE_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JHGDAELEBCP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JHGDAELEBCP&, ::System::Int32&))((::PBYTE)hIl2Cpp + PNEKLBILGDE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::PNEKLBILGDE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PNEKLBILGDE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PNEKLBILGDE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNEKLBILGDE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::PNEKLBILGDE KHNHNCMCPPG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PNEKLBILGDE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PNEKLBILGDE_KHNHNCMCPPG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
