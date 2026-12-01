#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JNFKIHPAEEL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GAOGNIOIDMC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GAOGNIOIDMC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GAOGNIOIDMC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x821050)
#define GAOGNIOIDMC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GAOGNIOIDMC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x821030)
#define GAOGNIOIDMC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x821040)
#define GAOGNIOIDMC_MEKIEFFDANC_1_OFFSET UNITYSDK_OFFSET(0x17421700)
#define GAOGNIOIDMC_MEKIEFFDANC_OFFSET UNITYSDK_OFFSET(0x17421690)
#define GAOGNIOIDMC___INIT_OFFSET UNITYSDK_OFFSET(0x821010)

inline static constexpr unsigned int GAOGNIOIDMC_TypeDefinitionIndex = 17116;

struct alignas(8) GAOGNIOIDMC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAOGNIOIDMC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GAOGNIOIDMC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JNFKIHPAEEL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JNFKIHPAEEL&, ::System::Int32&))((::PBYTE)hIl2Cpp + GAOGNIOIDMC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::GAOGNIOIDMC MEKIEFFDANC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GAOGNIOIDMC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GAOGNIOIDMC_MEKIEFFDANC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::GAOGNIOIDMC MEKIEFFDANC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GAOGNIOIDMC CCPFNEJPEPE)
	{
		return ((::GAOGNIOIDMC(*)(::FlatBuffers::ByteBuffer*, ::GAOGNIOIDMC))((::PBYTE)hIl2Cpp + GAOGNIOIDMC_MEKIEFFDANC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAOGNIOIDMC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JNFKIHPAEEL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JNFKIHPAEEL&))((::PBYTE)hIl2Cpp + GAOGNIOIDMC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GAOGNIOIDMC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::GAOGNIOIDMC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GAOGNIOIDMC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GAOGNIOIDMC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
