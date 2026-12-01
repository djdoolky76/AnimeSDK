#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DPLIMFHHGGP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EAAPPDIHOAK_BAHEPIOFHAO_1_OFFSET UNITYSDK_OFFSET(0x17F94210)
#define EAAPPDIHOAK_BAHEPIOFHAO_OFFSET UNITYSDK_OFFSET(0x17F941A0)
#define EAAPPDIHOAK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EAAPPDIHOAK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EAAPPDIHOAK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83EF90)
#define EAAPPDIHOAK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EAAPPDIHOAK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x83EF80)
#define EAAPPDIHOAK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83EF70)
#define EAAPPDIHOAK___INIT_OFFSET UNITYSDK_OFFSET(0x83EF50)

inline static constexpr unsigned int EAAPPDIHOAK_TypeDefinitionIndex = 14968;

struct alignas(8) EAAPPDIHOAK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAAPPDIHOAK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EAAPPDIHOAK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::EAAPPDIHOAK BAHEPIOFHAO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EAAPPDIHOAK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EAAPPDIHOAK_BAHEPIOFHAO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAAPPDIHOAK_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EAAPPDIHOAK_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DPLIMFHHGGP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DPLIMFHHGGP&))((::PBYTE)hIl2Cpp + EAAPPDIHOAK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DPLIMFHHGGP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DPLIMFHHGGP&, ::System::Int32&))((::PBYTE)hIl2Cpp + EAAPPDIHOAK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::EAAPPDIHOAK BAHEPIOFHAO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EAAPPDIHOAK CCPFNEJPEPE)
	{
		return ((::EAAPPDIHOAK(*)(::FlatBuffers::ByteBuffer*, ::EAAPPDIHOAK))((::PBYTE)hIl2Cpp + EAAPPDIHOAK_BAHEPIOFHAO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::EAAPPDIHOAK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EAAPPDIHOAK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EAAPPDIHOAK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
