#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FLFOMPGELCG_CJGOHDICBAJ_1_OFFSET UNITYSDK_OFFSET(0x17FA5E10)
#define FLFOMPGELCG_CJGOHDICBAJ_OFFSET UNITYSDK_OFFSET(0x17FA5D10)
#define FLFOMPGELCG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FLFOMPGELCG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83F750)
#define FLFOMPGELCG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FLFOMPGELCG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83F790)
#define FLFOMPGELCG___INIT_OFFSET UNITYSDK_OFFSET(0x83F730)

inline static constexpr unsigned int FLFOMPGELCG_TypeDefinitionIndex = 16730;

struct alignas(8) FLFOMPGELCG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLFOMPGELCG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FLFOMPGELCG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FLFOMPGELCG CJGOHDICBAJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FLFOMPGELCG CCPFNEJPEPE)
	{
		return ((::FLFOMPGELCG(*)(::FlatBuffers::ByteBuffer*, ::FLFOMPGELCG))((::PBYTE)hIl2Cpp + FLFOMPGELCG_CJGOHDICBAJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::FLFOMPGELCG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FLFOMPGELCG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FLFOMPGELCG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLFOMPGELCG_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLFOMPGELCG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FLFOMPGELCG CJGOHDICBAJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FLFOMPGELCG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FLFOMPGELCG_CJGOHDICBAJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
