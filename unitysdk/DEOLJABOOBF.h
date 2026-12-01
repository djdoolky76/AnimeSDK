#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AGPKFLMBECE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DEOLJABOOBF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DEOLJABOOBF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DEOLJABOOBF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D2660)
#define DEOLJABOOBF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DEOLJABOOBF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D26A0)
#define DEOLJABOOBF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D26B0)
#define DEOLJABOOBF_JDBNLHIHPJL_1_OFFSET UNITYSDK_OFFSET(0x15294C20)
#define DEOLJABOOBF_JDBNLHIHPJL_OFFSET UNITYSDK_OFFSET(0x15294BB0)
#define DEOLJABOOBF___INIT_OFFSET UNITYSDK_OFFSET(0x7D2640)

inline static constexpr unsigned int DEOLJABOOBF_TypeDefinitionIndex = 10637;

struct alignas(8) DEOLJABOOBF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEOLJABOOBF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DEOLJABOOBF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEOLJABOOBF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::DEOLJABOOBF JDBNLHIHPJL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DEOLJABOOBF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DEOLJABOOBF_JDBNLHIHPJL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::DEOLJABOOBF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DEOLJABOOBF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DEOLJABOOBF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DEOLJABOOBF JDBNLHIHPJL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DEOLJABOOBF CCPFNEJPEPE)
	{
		return ((::DEOLJABOOBF(*)(::FlatBuffers::ByteBuffer*, ::DEOLJABOOBF))((::PBYTE)hIl2Cpp + DEOLJABOOBF_JDBNLHIHPJL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AGPKFLMBECE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AGPKFLMBECE&, ::System::Int32&))((::PBYTE)hIl2Cpp + DEOLJABOOBF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AGPKFLMBECE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AGPKFLMBECE&))((::PBYTE)hIl2Cpp + DEOLJABOOBF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEOLJABOOBF_IGEMJOIFLJN_OFFSET))(this);
	}
};
