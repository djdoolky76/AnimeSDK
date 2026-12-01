#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MACIKCDODAD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MACIKCDODAD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A1E40)
#define MACIKCDODAD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MACIKCDODAD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A1E30)
#define MACIKCDODAD_JBHEDCGELOG_1_OFFSET UNITYSDK_OFFSET(0x1D8F7F30)
#define MACIKCDODAD_JBHEDCGELOG_OFFSET UNITYSDK_OFFSET(0x1D8F7E30)
#define MACIKCDODAD___INIT_OFFSET UNITYSDK_OFFSET(0x8A1E10)

inline static constexpr unsigned int MACIKCDODAD_TypeDefinitionIndex = 13689;

struct alignas(8) MACIKCDODAD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MACIKCDODAD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MACIKCDODAD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::MACIKCDODAD JBHEDCGELOG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MACIKCDODAD CCPFNEJPEPE)
	{
		return ((::MACIKCDODAD(*)(::FlatBuffers::ByteBuffer*, ::MACIKCDODAD))((::PBYTE)hIl2Cpp + MACIKCDODAD_JBHEDCGELOG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MACIKCDODAD_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MACIKCDODAD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::MACIKCDODAD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MACIKCDODAD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MACIKCDODAD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MACIKCDODAD JBHEDCGELOG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MACIKCDODAD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MACIKCDODAD_JBHEDCGELOG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
