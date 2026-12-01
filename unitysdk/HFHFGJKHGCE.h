#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HFHFGJKHGCE_CKJHDPMIJGG_1_OFFSET UNITYSDK_OFFSET(0x1CB8C6A0)
#define HFHFGJKHGCE_CKJHDPMIJGG_OFFSET UNITYSDK_OFFSET(0x1CB8C640)
#define HFHFGJKHGCE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HFHFGJKHGCE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8922D0)
#define HFHFGJKHGCE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HFHFGJKHGCE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x892310)
#define HFHFGJKHGCE___INIT_OFFSET UNITYSDK_OFFSET(0x8922B0)

inline static constexpr unsigned int HFHFGJKHGCE_TypeDefinitionIndex = 14972;

struct alignas(8) HFHFGJKHGCE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFHFGJKHGCE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HFHFGJKHGCE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::HFHFGJKHGCE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HFHFGJKHGCE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HFHFGJKHGCE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFHFGJKHGCE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::HFHFGJKHGCE CKJHDPMIJGG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HFHFGJKHGCE CCPFNEJPEPE)
	{
		return ((::HFHFGJKHGCE(*)(::FlatBuffers::ByteBuffer*, ::HFHFGJKHGCE))((::PBYTE)hIl2Cpp + HFHFGJKHGCE_CKJHDPMIJGG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::HFHFGJKHGCE CKJHDPMIJGG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HFHFGJKHGCE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HFHFGJKHGCE_CKJHDPMIJGG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFHFGJKHGCE_IGEMJOIFLJN_OFFSET))(this);
	}
};
