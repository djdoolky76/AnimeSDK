#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DAALJCMDKCC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DKBNEPKEBMC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DKBNEPKEBMC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DKBNEPKEBMC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87BE40)
#define DKBNEPKEBMC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DKBNEPKEBMC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x87BE80)
#define DKBNEPKEBMC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87BE90)
#define DKBNEPKEBMC_PPDGKMBBNOA_1_OFFSET UNITYSDK_OFFSET(0x1A6B6280)
#define DKBNEPKEBMC_PPDGKMBBNOA_OFFSET UNITYSDK_OFFSET(0x1A6B6210)
#define DKBNEPKEBMC___INIT_OFFSET UNITYSDK_OFFSET(0x87BE20)

inline static constexpr unsigned int DKBNEPKEBMC_TypeDefinitionIndex = 11534;

struct alignas(8) DKBNEPKEBMC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKBNEPKEBMC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DKBNEPKEBMC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DKBNEPKEBMC PPDGKMBBNOA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DKBNEPKEBMC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DKBNEPKEBMC_PPDGKMBBNOA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DAALJCMDKCC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DAALJCMDKCC&))((::PBYTE)hIl2Cpp + DKBNEPKEBMC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::DKBNEPKEBMC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DKBNEPKEBMC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DKBNEPKEBMC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DAALJCMDKCC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DAALJCMDKCC&, ::System::Int32&))((::PBYTE)hIl2Cpp + DKBNEPKEBMC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKBNEPKEBMC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKBNEPKEBMC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::DKBNEPKEBMC PPDGKMBBNOA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DKBNEPKEBMC CCPFNEJPEPE)
	{
		return ((::DKBNEPKEBMC(*)(::FlatBuffers::ByteBuffer*, ::DKBNEPKEBMC))((::PBYTE)hIl2Cpp + DKBNEPKEBMC_PPDGKMBBNOA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
