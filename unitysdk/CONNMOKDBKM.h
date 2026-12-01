#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PFKFGBHONFL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CONNMOKDBKM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CONNMOKDBKM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CONNMOKDBKM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x806C70)
#define CONNMOKDBKM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CONNMOKDBKM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x806C60)
#define CONNMOKDBKM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x806C50)
#define CONNMOKDBKM_KOPHMHCNKBL_1_OFFSET UNITYSDK_OFFSET(0x168A14F0)
#define CONNMOKDBKM_KOPHMHCNKBL_OFFSET UNITYSDK_OFFSET(0x168A1480)
#define CONNMOKDBKM___INIT_OFFSET UNITYSDK_OFFSET(0x806C30)

inline static constexpr unsigned int CONNMOKDBKM_TypeDefinitionIndex = 11595;

struct alignas(8) CONNMOKDBKM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CONNMOKDBKM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CONNMOKDBKM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PFKFGBHONFL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PFKFGBHONFL&))((::PBYTE)hIl2Cpp + CONNMOKDBKM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CONNMOKDBKM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CONNMOKDBKM_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PFKFGBHONFL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PFKFGBHONFL&, ::System::Int32&))((::PBYTE)hIl2Cpp + CONNMOKDBKM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::CONNMOKDBKM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CONNMOKDBKM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CONNMOKDBKM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CONNMOKDBKM KOPHMHCNKBL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CONNMOKDBKM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CONNMOKDBKM_KOPHMHCNKBL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::CONNMOKDBKM KOPHMHCNKBL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CONNMOKDBKM CCPFNEJPEPE)
	{
		return ((::CONNMOKDBKM(*)(::FlatBuffers::ByteBuffer*, ::CONNMOKDBKM))((::PBYTE)hIl2Cpp + CONNMOKDBKM_KOPHMHCNKBL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
