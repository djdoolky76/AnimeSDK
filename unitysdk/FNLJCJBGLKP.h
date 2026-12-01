#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FNLJCJBGLKP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FNLJCJBGLKP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x826AB0)
#define FNLJCJBGLKP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FNLJCJBGLKP_HDEAPLOINAI_1_OFFSET UNITYSDK_OFFSET(0x17500460)
#define FNLJCJBGLKP_HDEAPLOINAI_OFFSET UNITYSDK_OFFSET(0x17500400)
#define FNLJCJBGLKP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x826AA0)
#define FNLJCJBGLKP___INIT_OFFSET UNITYSDK_OFFSET(0x826A80)

inline static constexpr unsigned int FNLJCJBGLKP_TypeDefinitionIndex = 11957;

struct alignas(8) FNLJCJBGLKP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJCJBGLKP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FNLJCJBGLKP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJCJBGLKP_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJCJBGLKP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::FNLJCJBGLKP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FNLJCJBGLKP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FNLJCJBGLKP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FNLJCJBGLKP HDEAPLOINAI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FNLJCJBGLKP CCPFNEJPEPE)
	{
		return ((::FNLJCJBGLKP(*)(::FlatBuffers::ByteBuffer*, ::FNLJCJBGLKP))((::PBYTE)hIl2Cpp + FNLJCJBGLKP_HDEAPLOINAI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::FNLJCJBGLKP HDEAPLOINAI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FNLJCJBGLKP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FNLJCJBGLKP_HDEAPLOINAI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
