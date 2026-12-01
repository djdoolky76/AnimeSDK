#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ENEBDBOKEKJ_CNHOEBMAMBK_1_OFFSET UNITYSDK_OFFSET(0x152A5910)
#define ENEBDBOKEKJ_CNHOEBMAMBK_OFFSET UNITYSDK_OFFSET(0x152A5810)
#define ENEBDBOKEKJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ENEBDBOKEKJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D3450)
#define ENEBDBOKEKJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ENEBDBOKEKJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D3440)
#define ENEBDBOKEKJ___INIT_OFFSET UNITYSDK_OFFSET(0x7D3420)

inline static constexpr unsigned int ENEBDBOKEKJ_TypeDefinitionIndex = 13881;

struct alignas(8) ENEBDBOKEKJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEBDBOKEKJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENEBDBOKEKJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::ENEBDBOKEKJ CNHOEBMAMBK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ENEBDBOKEKJ CCPFNEJPEPE)
	{
		return ((::ENEBDBOKEKJ(*)(::FlatBuffers::ByteBuffer*, ::ENEBDBOKEKJ))((::PBYTE)hIl2Cpp + ENEBDBOKEKJ_CNHOEBMAMBK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEBDBOKEKJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::ENEBDBOKEKJ CNHOEBMAMBK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ENEBDBOKEKJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENEBDBOKEKJ_CNHOEBMAMBK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEBDBOKEKJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::ENEBDBOKEKJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ENEBDBOKEKJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENEBDBOKEKJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
