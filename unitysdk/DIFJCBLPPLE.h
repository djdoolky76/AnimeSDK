#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DIFJCBLPPLE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DIFJCBLPPLE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x863D70)
#define DIFJCBLPPLE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DIFJCBLPPLE_HOOHPDNIPCP_1_OFFSET UNITYSDK_OFFSET(0x19036810)
#define DIFJCBLPPLE_HOOHPDNIPCP_OFFSET UNITYSDK_OFFSET(0x19036710)
#define DIFJCBLPPLE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x863D60)
#define DIFJCBLPPLE___INIT_OFFSET UNITYSDK_OFFSET(0x863D40)

inline static constexpr unsigned int DIFJCBLPPLE_TypeDefinitionIndex = 10442;

struct alignas(8) DIFJCBLPPLE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIFJCBLPPLE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DIFJCBLPPLE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DIFJCBLPPLE HOOHPDNIPCP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DIFJCBLPPLE CCPFNEJPEPE)
	{
		return ((::DIFJCBLPPLE(*)(::FlatBuffers::ByteBuffer*, ::DIFJCBLPPLE))((::PBYTE)hIl2Cpp + DIFJCBLPPLE_HOOHPDNIPCP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DIFJCBLPPLE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::DIFJCBLPPLE HOOHPDNIPCP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DIFJCBLPPLE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DIFJCBLPPLE_HOOHPDNIPCP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIFJCBLPPLE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::DIFJCBLPPLE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DIFJCBLPPLE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DIFJCBLPPLE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
