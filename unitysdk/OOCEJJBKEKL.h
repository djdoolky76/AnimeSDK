#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OOCEJJBKEKL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OOCEJJBKEKL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x93D4E0)
#define OOCEJJBKEKL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OOCEJJBKEKL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x93D4D0)
#define OOCEJJBKEKL_KEHPPEDNIDA_1_OFFSET UNITYSDK_OFFSET(0x1EDBDE30)
#define OOCEJJBKEKL_KEHPPEDNIDA_OFFSET UNITYSDK_OFFSET(0x1EDBDDC0)
#define OOCEJJBKEKL___INIT_OFFSET UNITYSDK_OFFSET(0x93D4B0)

inline static constexpr unsigned int OOCEJJBKEKL_TypeDefinitionIndex = 10301;

struct alignas(8) OOCEJJBKEKL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOCEJJBKEKL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OOCEJJBKEKL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOCEJJBKEKL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::OOCEJJBKEKL KEHPPEDNIDA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OOCEJJBKEKL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OOCEJJBKEKL_KEHPPEDNIDA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::OOCEJJBKEKL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OOCEJJBKEKL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OOCEJJBKEKL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOCEJJBKEKL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::OOCEJJBKEKL KEHPPEDNIDA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OOCEJJBKEKL CCPFNEJPEPE)
	{
		return ((::OOCEJJBKEKL(*)(::FlatBuffers::ByteBuffer*, ::OOCEJJBKEKL))((::PBYTE)hIl2Cpp + OOCEJJBKEKL_KEHPPEDNIDA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
