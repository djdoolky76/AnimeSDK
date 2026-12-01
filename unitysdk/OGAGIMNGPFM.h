#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KJGBAHOOGBM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OGAGIMNGPFM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OGAGIMNGPFM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OGAGIMNGPFM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x899AA0)
#define OGAGIMNGPFM_FLJKAILHNNA_1_OFFSET UNITYSDK_OFFSET(0x1D25F030)
#define OGAGIMNGPFM_FLJKAILHNNA_OFFSET UNITYSDK_OFFSET(0x1D251960)
#define OGAGIMNGPFM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OGAGIMNGPFM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x899A80)
#define OGAGIMNGPFM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x899A90)
#define OGAGIMNGPFM___INIT_OFFSET UNITYSDK_OFFSET(0x899A60)

inline static constexpr unsigned int OGAGIMNGPFM_TypeDefinitionIndex = 15678;

struct alignas(8) OGAGIMNGPFM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGAGIMNGPFM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OGAGIMNGPFM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KJGBAHOOGBM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KJGBAHOOGBM&, ::System::Int32&))((::PBYTE)hIl2Cpp + OGAGIMNGPFM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGAGIMNGPFM_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGAGIMNGPFM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::OGAGIMNGPFM FLJKAILHNNA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OGAGIMNGPFM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OGAGIMNGPFM_FLJKAILHNNA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::OGAGIMNGPFM FLJKAILHNNA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OGAGIMNGPFM CCPFNEJPEPE)
	{
		return ((::OGAGIMNGPFM(*)(::FlatBuffers::ByteBuffer*, ::OGAGIMNGPFM))((::PBYTE)hIl2Cpp + OGAGIMNGPFM_FLJKAILHNNA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::OGAGIMNGPFM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OGAGIMNGPFM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OGAGIMNGPFM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KJGBAHOOGBM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KJGBAHOOGBM&))((::PBYTE)hIl2Cpp + OGAGIMNGPFM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
