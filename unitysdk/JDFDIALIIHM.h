#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GKCCLCMLAIG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JDFDIALIIHM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JDFDIALIIHM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JDFDIALIIHM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A8B90)
#define JDFDIALIIHM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JDFDIALIIHM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7A8BD0)
#define JDFDIALIIHM_IDCGIAEJCPG_1_OFFSET UNITYSDK_OFFSET(0x14560960)
#define JDFDIALIIHM_IDCGIAEJCPG_OFFSET UNITYSDK_OFFSET(0x145608F0)
#define JDFDIALIIHM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A8B80)
#define JDFDIALIIHM___INIT_OFFSET UNITYSDK_OFFSET(0x7A8B60)

inline static constexpr unsigned int JDFDIALIIHM_TypeDefinitionIndex = 14632;

struct alignas(8) JDFDIALIIHM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFDIALIIHM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JDFDIALIIHM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFDIALIIHM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::JDFDIALIIHM IDCGIAEJCPG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JDFDIALIIHM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JDFDIALIIHM_IDCGIAEJCPG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GKCCLCMLAIG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GKCCLCMLAIG&))((::PBYTE)hIl2Cpp + JDFDIALIIHM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::JDFDIALIIHM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JDFDIALIIHM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JDFDIALIIHM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::JDFDIALIIHM IDCGIAEJCPG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JDFDIALIIHM CCPFNEJPEPE)
	{
		return ((::JDFDIALIIHM(*)(::FlatBuffers::ByteBuffer*, ::JDFDIALIIHM))((::PBYTE)hIl2Cpp + JDFDIALIIHM_IDCGIAEJCPG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GKCCLCMLAIG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GKCCLCMLAIG&, ::System::Int32&))((::PBYTE)hIl2Cpp + JDFDIALIIHM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFDIALIIHM_ELHEGLOJKPK_OFFSET))(this);
	}
};
