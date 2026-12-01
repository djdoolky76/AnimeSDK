#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NHLJIMCGMAH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FJHHFBHNMCM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FJHHFBHNMCM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FJHHFBHNMCM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8321C0)
#define FJHHFBHNMCM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FJHHFBHNMCM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x832200)
#define FJHHFBHNMCM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x832210)
#define FJHHFBHNMCM_LCDBOAJIHBB_1_OFFSET UNITYSDK_OFFSET(0x1799A640)
#define FJHHFBHNMCM_LCDBOAJIHBB_OFFSET UNITYSDK_OFFSET(0x1799A580)
#define FJHHFBHNMCM___INIT_OFFSET UNITYSDK_OFFSET(0x8321A0)

inline static constexpr unsigned int FJHHFBHNMCM_TypeDefinitionIndex = 14732;

struct alignas(8) FJHHFBHNMCM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJHHFBHNMCM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FJHHFBHNMCM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::FJHHFBHNMCM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FJHHFBHNMCM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FJHHFBHNMCM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NHLJIMCGMAH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NHLJIMCGMAH&, ::System::Int32&))((::PBYTE)hIl2Cpp + FJHHFBHNMCM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::FJHHFBHNMCM LCDBOAJIHBB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FJHHFBHNMCM CCPFNEJPEPE)
	{
		return ((::FJHHFBHNMCM(*)(::FlatBuffers::ByteBuffer*, ::FJHHFBHNMCM))((::PBYTE)hIl2Cpp + FJHHFBHNMCM_LCDBOAJIHBB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NHLJIMCGMAH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NHLJIMCGMAH&))((::PBYTE)hIl2Cpp + FJHHFBHNMCM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FJHHFBHNMCM_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJHHFBHNMCM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FJHHFBHNMCM LCDBOAJIHBB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FJHHFBHNMCM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FJHHFBHNMCM_LCDBOAJIHBB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
