#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FIKNJDFENCD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FIKNJDFENCD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8268B0)
#define FIKNJDFENCD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FIKNJDFENCD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8268A0)
#define FIKNJDFENCD_IGHGHHOADIL_1_OFFSET UNITYSDK_OFFSET(0x174FC8E0)
#define FIKNJDFENCD_IGHGHHOADIL_OFFSET UNITYSDK_OFFSET(0x174FC870)
#define FIKNJDFENCD___INIT_OFFSET UNITYSDK_OFFSET(0x826880)

inline static constexpr unsigned int FIKNJDFENCD_TypeDefinitionIndex = 17198;

struct alignas(8) FIKNJDFENCD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIKNJDFENCD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FIKNJDFENCD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FIKNJDFENCD IGHGHHOADIL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FIKNJDFENCD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FIKNJDFENCD_IGHGHHOADIL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIKNJDFENCD_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FIKNJDFENCD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::FIKNJDFENCD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FIKNJDFENCD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FIKNJDFENCD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FIKNJDFENCD IGHGHHOADIL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FIKNJDFENCD CCPFNEJPEPE)
	{
		return ((::FIKNJDFENCD(*)(::FlatBuffers::ByteBuffer*, ::FIKNJDFENCD))((::PBYTE)hIl2Cpp + FIKNJDFENCD_IGHGHHOADIL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
