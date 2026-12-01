#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DGKNOFADCHC_DHEGEPIBAFL_1_OFFSET UNITYSDK_OFFSET(0x17F8F240)
#define DGKNOFADCHC_DHEGEPIBAFL_OFFSET UNITYSDK_OFFSET(0x17F8F1E0)
#define DGKNOFADCHC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DGKNOFADCHC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83EAE0)
#define DGKNOFADCHC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DGKNOFADCHC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83EAD0)
#define DGKNOFADCHC___INIT_OFFSET UNITYSDK_OFFSET(0x83EAB0)

inline static constexpr unsigned int DGKNOFADCHC_TypeDefinitionIndex = 13250;

struct alignas(8) DGKNOFADCHC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGKNOFADCHC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DGKNOFADCHC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGKNOFADCHC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::DGKNOFADCHC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DGKNOFADCHC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DGKNOFADCHC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGKNOFADCHC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::DGKNOFADCHC DHEGEPIBAFL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DGKNOFADCHC CCPFNEJPEPE)
	{
		return ((::DGKNOFADCHC(*)(::FlatBuffers::ByteBuffer*, ::DGKNOFADCHC))((::PBYTE)hIl2Cpp + DGKNOFADCHC_DHEGEPIBAFL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::DGKNOFADCHC DHEGEPIBAFL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DGKNOFADCHC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DGKNOFADCHC_DHEGEPIBAFL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
