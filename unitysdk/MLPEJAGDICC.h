#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EGMHPDNDGCH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MLPEJAGDICC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MLPEJAGDICC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MLPEJAGDICC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89BFA0)
#define MLPEJAGDICC_FPNDLJMCOKO_1_OFFSET UNITYSDK_OFFSET(0x1D537120)
#define MLPEJAGDICC_FPNDLJMCOKO_OFFSET UNITYSDK_OFFSET(0x1D5370B0)
#define MLPEJAGDICC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MLPEJAGDICC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89BFE0)
#define MLPEJAGDICC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89BF90)
#define MLPEJAGDICC___INIT_OFFSET UNITYSDK_OFFSET(0x89BF70)

inline static constexpr unsigned int MLPEJAGDICC_TypeDefinitionIndex = 14473;

struct alignas(8) MLPEJAGDICC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLPEJAGDICC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MLPEJAGDICC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLPEJAGDICC_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLPEJAGDICC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::MLPEJAGDICC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MLPEJAGDICC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MLPEJAGDICC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EGMHPDNDGCH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EGMHPDNDGCH&))((::PBYTE)hIl2Cpp + MLPEJAGDICC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EGMHPDNDGCH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EGMHPDNDGCH&, ::System::Int32&))((::PBYTE)hIl2Cpp + MLPEJAGDICC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::MLPEJAGDICC FPNDLJMCOKO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MLPEJAGDICC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MLPEJAGDICC_FPNDLJMCOKO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::MLPEJAGDICC FPNDLJMCOKO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MLPEJAGDICC CCPFNEJPEPE)
	{
		return ((::MLPEJAGDICC(*)(::FlatBuffers::ByteBuffer*, ::MLPEJAGDICC))((::PBYTE)hIl2Cpp + MLPEJAGDICC_FPNDLJMCOKO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
