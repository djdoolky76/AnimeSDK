#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CCOAPAKAFOB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AMDOCDMKHEM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AMDOCDMKHEM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AMDOCDMKHEM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x830680)
#define AMDOCDMKHEM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AMDOCDMKHEM_GJOCHJCNKBF_1_OFFSET UNITYSDK_OFFSET(0x17958000)
#define AMDOCDMKHEM_GJOCHJCNKBF_OFFSET UNITYSDK_OFFSET(0x17957F90)
#define AMDOCDMKHEM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x830670)
#define AMDOCDMKHEM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8306C0)
#define AMDOCDMKHEM___INIT_OFFSET UNITYSDK_OFFSET(0x830650)

inline static constexpr unsigned int AMDOCDMKHEM_TypeDefinitionIndex = 16840;

struct alignas(8) AMDOCDMKHEM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMDOCDMKHEM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AMDOCDMKHEM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::AMDOCDMKHEM GJOCHJCNKBF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AMDOCDMKHEM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AMDOCDMKHEM_GJOCHJCNKBF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CCOAPAKAFOB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CCOAPAKAFOB&, ::System::Int32&))((::PBYTE)hIl2Cpp + AMDOCDMKHEM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::AMDOCDMKHEM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AMDOCDMKHEM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AMDOCDMKHEM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CCOAPAKAFOB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CCOAPAKAFOB&))((::PBYTE)hIl2Cpp + AMDOCDMKHEM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMDOCDMKHEM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMDOCDMKHEM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::AMDOCDMKHEM GJOCHJCNKBF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AMDOCDMKHEM CCPFNEJPEPE)
	{
		return ((::AMDOCDMKHEM(*)(::FlatBuffers::ByteBuffer*, ::AMDOCDMKHEM))((::PBYTE)hIl2Cpp + AMDOCDMKHEM_GJOCHJCNKBF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
