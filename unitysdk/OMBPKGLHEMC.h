#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/COJPBAOBBFL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OMBPKGLHEMC_CFJPGNHPLPG_1_OFFSET UNITYSDK_OFFSET(0x18C607E0)
#define OMBPKGLHEMC_CFJPGNHPLPG_OFFSET UNITYSDK_OFFSET(0x18C60770)
#define OMBPKGLHEMC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OMBPKGLHEMC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OMBPKGLHEMC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x858990)
#define OMBPKGLHEMC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OMBPKGLHEMC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x858980)
#define OMBPKGLHEMC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x858970)
#define OMBPKGLHEMC___INIT_OFFSET UNITYSDK_OFFSET(0x858950)

inline static constexpr unsigned int OMBPKGLHEMC_TypeDefinitionIndex = 15238;

struct alignas(8) OMBPKGLHEMC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMBPKGLHEMC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OMBPKGLHEMC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::COJPBAOBBFL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::COJPBAOBBFL&))((::PBYTE)hIl2Cpp + OMBPKGLHEMC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMBPKGLHEMC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMBPKGLHEMC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::OMBPKGLHEMC CFJPGNHPLPG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OMBPKGLHEMC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OMBPKGLHEMC_CFJPGNHPLPG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::COJPBAOBBFL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::COJPBAOBBFL&, ::System::Int32&))((::PBYTE)hIl2Cpp + OMBPKGLHEMC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::OMBPKGLHEMC CFJPGNHPLPG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OMBPKGLHEMC CCPFNEJPEPE)
	{
		return ((::OMBPKGLHEMC(*)(::FlatBuffers::ByteBuffer*, ::OMBPKGLHEMC))((::PBYTE)hIl2Cpp + OMBPKGLHEMC_CFJPGNHPLPG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::OMBPKGLHEMC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OMBPKGLHEMC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OMBPKGLHEMC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
