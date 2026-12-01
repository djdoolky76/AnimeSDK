#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BEOKBMFEJBN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PPBBEGDJEMC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PPBBEGDJEMC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PPBBEGDJEMC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x93DB90)
#define PPBBEGDJEMC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PPBBEGDJEMC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x93DBD0)
#define PPBBEGDJEMC_LMCOLDMIDAM_1_OFFSET UNITYSDK_OFFSET(0x1EDCBD60)
#define PPBBEGDJEMC_LMCOLDMIDAM_OFFSET UNITYSDK_OFFSET(0x1EDCBC20)
#define PPBBEGDJEMC___INIT_OFFSET UNITYSDK_OFFSET(0x93DB70)

inline static constexpr unsigned int PPBBEGDJEMC_TypeDefinitionIndex = 15432;

struct alignas(8) PPBBEGDJEMC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPBBEGDJEMC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPBBEGDJEMC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPBBEGDJEMC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::PPBBEGDJEMC LMCOLDMIDAM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PPBBEGDJEMC CCPFNEJPEPE)
	{
		return ((::PPBBEGDJEMC(*)(::FlatBuffers::ByteBuffer*, ::PPBBEGDJEMC))((::PBYTE)hIl2Cpp + PPBBEGDJEMC_LMCOLDMIDAM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BEOKBMFEJBN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BEOKBMFEJBN&))((::PBYTE)hIl2Cpp + PPBBEGDJEMC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::PPBBEGDJEMC LMCOLDMIDAM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PPBBEGDJEMC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPBBEGDJEMC_LMCOLDMIDAM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::PPBBEGDJEMC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PPBBEGDJEMC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPBBEGDJEMC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPBBEGDJEMC_IGEMJOIFLJN_OFFSET))(this);
	}
};
