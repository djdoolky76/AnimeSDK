#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AMLKOCJDOMA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AMLKOCJDOMA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x813CA0)
#define AMLKOCJDOMA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AMLKOCJDOMA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x813CE0)
#define AMLKOCJDOMA_PMMBNLCANBM_1_OFFSET UNITYSDK_OFFSET(0x16CD8290)
#define AMLKOCJDOMA_PMMBNLCANBM_OFFSET UNITYSDK_OFFSET(0x16CD8230)
#define AMLKOCJDOMA___INIT_OFFSET UNITYSDK_OFFSET(0x813C80)

inline static constexpr unsigned int AMLKOCJDOMA_TypeDefinitionIndex = 12255;

struct alignas(8) AMLKOCJDOMA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMLKOCJDOMA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AMLKOCJDOMA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::AMLKOCJDOMA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AMLKOCJDOMA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AMLKOCJDOMA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::AMLKOCJDOMA PMMBNLCANBM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AMLKOCJDOMA CCPFNEJPEPE)
	{
		return ((::AMLKOCJDOMA(*)(::FlatBuffers::ByteBuffer*, ::AMLKOCJDOMA))((::PBYTE)hIl2Cpp + AMLKOCJDOMA_PMMBNLCANBM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::AMLKOCJDOMA PMMBNLCANBM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AMLKOCJDOMA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AMLKOCJDOMA_PMMBNLCANBM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMLKOCJDOMA_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMLKOCJDOMA_ELHEGLOJKPK_OFFSET))(this);
	}
};
