#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DKNPLNONEBA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OKHPCPJAHEP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OKHPCPJAHEP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OKHPCPJAHEP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8586D0)
#define OKHPCPJAHEP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OKHPCPJAHEP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x858710)
#define OKHPCPJAHEP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8586C0)
#define OKHPCPJAHEP_OCEPEKOLDMF_1_OFFSET UNITYSDK_OFFSET(0x18C5E530)
#define OKHPCPJAHEP_OCEPEKOLDMF_OFFSET UNITYSDK_OFFSET(0x18C5E370)
#define OKHPCPJAHEP___INIT_OFFSET UNITYSDK_OFFSET(0x8586A0)

inline static constexpr unsigned int OKHPCPJAHEP_TypeDefinitionIndex = 12912;

struct alignas(8) OKHPCPJAHEP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKHPCPJAHEP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKHPCPJAHEP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKHPCPJAHEP_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKHPCPJAHEP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::OKHPCPJAHEP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OKHPCPJAHEP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKHPCPJAHEP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DKNPLNONEBA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DKNPLNONEBA&))((::PBYTE)hIl2Cpp + OKHPCPJAHEP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::OKHPCPJAHEP OCEPEKOLDMF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OKHPCPJAHEP CCPFNEJPEPE)
	{
		return ((::OKHPCPJAHEP(*)(::FlatBuffers::ByteBuffer*, ::OKHPCPJAHEP))((::PBYTE)hIl2Cpp + OKHPCPJAHEP_OCEPEKOLDMF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DKNPLNONEBA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DKNPLNONEBA&, ::System::Int32&))((::PBYTE)hIl2Cpp + OKHPCPJAHEP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::OKHPCPJAHEP OCEPEKOLDMF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OKHPCPJAHEP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKHPCPJAHEP_OCEPEKOLDMF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
