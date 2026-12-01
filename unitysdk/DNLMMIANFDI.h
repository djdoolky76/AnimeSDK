#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GCGIDPCPLLK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DNLMMIANFDI_EHNOAMKBJDM_1_OFFSET UNITYSDK_OFFSET(0x17AF9260)
#define DNLMMIANFDI_EHNOAMKBJDM_OFFSET UNITYSDK_OFFSET(0x17AF90C0)
#define DNLMMIANFDI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DNLMMIANFDI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DNLMMIANFDI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x835F00)
#define DNLMMIANFDI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DNLMMIANFDI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x835F50)
#define DNLMMIANFDI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x835F40)
#define DNLMMIANFDI___INIT_OFFSET UNITYSDK_OFFSET(0x835EE0)

inline static constexpr unsigned int DNLMMIANFDI_TypeDefinitionIndex = 11562;

struct alignas(8) DNLMMIANFDI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNLMMIANFDI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DNLMMIANFDI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DNLMMIANFDI EHNOAMKBJDM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DNLMMIANFDI CCPFNEJPEPE)
	{
		return ((::DNLMMIANFDI(*)(::FlatBuffers::ByteBuffer*, ::DNLMMIANFDI))((::PBYTE)hIl2Cpp + DNLMMIANFDI_EHNOAMKBJDM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::DNLMMIANFDI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DNLMMIANFDI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DNLMMIANFDI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNLMMIANFDI_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNLMMIANFDI_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GCGIDPCPLLK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GCGIDPCPLLK&))((::PBYTE)hIl2Cpp + DNLMMIANFDI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::DNLMMIANFDI EHNOAMKBJDM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DNLMMIANFDI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DNLMMIANFDI_EHNOAMKBJDM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GCGIDPCPLLK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GCGIDPCPLLK&, ::System::Int32&))((::PBYTE)hIl2Cpp + DNLMMIANFDI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
