#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IGIHOCGFKEC_BNGJHFMIAJJ_1_OFFSET UNITYSDK_OFFSET(0x16E0E100)
#define IGIHOCGFKEC_BNGJHFMIAJJ_OFFSET UNITYSDK_OFFSET(0x16E0E060)
#define IGIHOCGFKEC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IGIHOCGFKEC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x817E50)
#define IGIHOCGFKEC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IGIHOCGFKEC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x817E90)
#define IGIHOCGFKEC___INIT_OFFSET UNITYSDK_OFFSET(0x817E30)

inline static constexpr unsigned int IGIHOCGFKEC_TypeDefinitionIndex = 14313;

struct alignas(8) IGIHOCGFKEC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGIHOCGFKEC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IGIHOCGFKEC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IGIHOCGFKEC BNGJHFMIAJJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IGIHOCGFKEC CCPFNEJPEPE)
	{
		return ((::IGIHOCGFKEC(*)(::FlatBuffers::ByteBuffer*, ::IGIHOCGFKEC))((::PBYTE)hIl2Cpp + IGIHOCGFKEC_BNGJHFMIAJJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::IGIHOCGFKEC BNGJHFMIAJJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IGIHOCGFKEC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IGIHOCGFKEC_BNGJHFMIAJJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGIHOCGFKEC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::IGIHOCGFKEC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IGIHOCGFKEC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IGIHOCGFKEC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGIHOCGFKEC_IGEMJOIFLJN_OFFSET))(this);
	}
};
