#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GIOGGFBIIOO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KHHHNKGMCPI_EDALNJNPMHM_1_OFFSET UNITYSDK_OFFSET(0x16C52BA0)
#define KHHHNKGMCPI_EDALNJNPMHM_OFFSET UNITYSDK_OFFSET(0x16C52B30)
#define KHHHNKGMCPI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KHHHNKGMCPI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KHHHNKGMCPI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x812770)
#define KHHHNKGMCPI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KHHHNKGMCPI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x812760)
#define KHHHNKGMCPI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x812750)
#define KHHHNKGMCPI___INIT_OFFSET UNITYSDK_OFFSET(0x812730)

inline static constexpr unsigned int KHHHNKGMCPI_TypeDefinitionIndex = 9642;

struct alignas(8) KHHHNKGMCPI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHHHNKGMCPI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHHHNKGMCPI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KHHHNKGMCPI EDALNJNPMHM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KHHHNKGMCPI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHHHNKGMCPI_EDALNJNPMHM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GIOGGFBIIOO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GIOGGFBIIOO&))((::PBYTE)hIl2Cpp + KHHHNKGMCPI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHHHNKGMCPI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::KHHHNKGMCPI EDALNJNPMHM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KHHHNKGMCPI CCPFNEJPEPE)
	{
		return ((::KHHHNKGMCPI(*)(::FlatBuffers::ByteBuffer*, ::KHHHNKGMCPI))((::PBYTE)hIl2Cpp + KHHHNKGMCPI_EDALNJNPMHM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GIOGGFBIIOO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GIOGGFBIIOO&, ::System::Int32&))((::PBYTE)hIl2Cpp + KHHHNKGMCPI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::KHHHNKGMCPI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KHHHNKGMCPI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHHHNKGMCPI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KHHHNKGMCPI_ELHEGLOJKPK_OFFSET))(this);
	}
};
