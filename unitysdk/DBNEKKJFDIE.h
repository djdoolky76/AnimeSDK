#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FNHNECFPOFH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DBNEKKJFDIE_DPKEJGAJAON_1_OFFSET UNITYSDK_OFFSET(0x168A3960)
#define DBNEKKJFDIE_DPKEJGAJAON_OFFSET UNITYSDK_OFFSET(0x168A38F0)
#define DBNEKKJFDIE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DBNEKKJFDIE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DBNEKKJFDIE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x806E60)
#define DBNEKKJFDIE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DBNEKKJFDIE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x806EA0)
#define DBNEKKJFDIE___INIT_OFFSET UNITYSDK_OFFSET(0x806E40)

inline static constexpr unsigned int DBNEKKJFDIE_TypeDefinitionIndex = 17416;

struct alignas(8) DBNEKKJFDIE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBNEKKJFDIE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DBNEKKJFDIE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBNEKKJFDIE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::DBNEKKJFDIE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DBNEKKJFDIE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DBNEKKJFDIE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DBNEKKJFDIE DPKEJGAJAON(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DBNEKKJFDIE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DBNEKKJFDIE_DPKEJGAJAON_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBNEKKJFDIE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::DBNEKKJFDIE DPKEJGAJAON_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DBNEKKJFDIE CCPFNEJPEPE)
	{
		return ((::DBNEKKJFDIE(*)(::FlatBuffers::ByteBuffer*, ::DBNEKKJFDIE))((::PBYTE)hIl2Cpp + DBNEKKJFDIE_DPKEJGAJAON_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FNHNECFPOFH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FNHNECFPOFH&))((::PBYTE)hIl2Cpp + DBNEKKJFDIE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
