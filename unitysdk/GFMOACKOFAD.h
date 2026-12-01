#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GFMOACKOFAD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GFMOACKOFAD_FEANIALGCFF_1_OFFSET UNITYSDK_OFFSET(0x1904E820)
#define GFMOACKOFAD_FEANIALGCFF_OFFSET UNITYSDK_OFFSET(0x1904E7B0)
#define GFMOACKOFAD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8648C0)
#define GFMOACKOFAD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GFMOACKOFAD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8648B0)
#define GFMOACKOFAD___INIT_OFFSET UNITYSDK_OFFSET(0x864890)

inline static constexpr unsigned int GFMOACKOFAD_TypeDefinitionIndex = 10950;

struct alignas(8) GFMOACKOFAD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFMOACKOFAD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GFMOACKOFAD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFMOACKOFAD_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFMOACKOFAD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::GFMOACKOFAD FEANIALGCFF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GFMOACKOFAD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GFMOACKOFAD_FEANIALGCFF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::GFMOACKOFAD FEANIALGCFF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GFMOACKOFAD CCPFNEJPEPE)
	{
		return ((::GFMOACKOFAD(*)(::FlatBuffers::ByteBuffer*, ::GFMOACKOFAD))((::PBYTE)hIl2Cpp + GFMOACKOFAD_FEANIALGCFF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::GFMOACKOFAD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GFMOACKOFAD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GFMOACKOFAD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
