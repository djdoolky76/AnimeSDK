#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HBGJLCFPCAL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PKGHCICNNON_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PKGHCICNNON_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PKGHCICNNON_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x92CAB0)
#define PKGHCICNNON_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PKGHCICNNON_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x92CAF0)
#define PKGHCICNNON_LAALPCHIIFL_1_OFFSET UNITYSDK_OFFSET(0x1E79CE10)
#define PKGHCICNNON_LAALPCHIIFL_OFFSET UNITYSDK_OFFSET(0x1E79CDB0)
#define PKGHCICNNON___INIT_OFFSET UNITYSDK_OFFSET(0x92CA90)

inline static constexpr unsigned int PKGHCICNNON_TypeDefinitionIndex = 17292;

struct alignas(8) PKGHCICNNON
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKGHCICNNON_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PKGHCICNNON___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HBGJLCFPCAL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HBGJLCFPCAL&))((::PBYTE)hIl2Cpp + PKGHCICNNON_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKGHCICNNON_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::PKGHCICNNON FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PKGHCICNNON(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PKGHCICNNON_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PKGHCICNNON LAALPCHIIFL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PKGHCICNNON CCPFNEJPEPE)
	{
		return ((::PKGHCICNNON(*)(::FlatBuffers::ByteBuffer*, ::PKGHCICNNON))((::PBYTE)hIl2Cpp + PKGHCICNNON_LAALPCHIIFL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::PKGHCICNNON LAALPCHIIFL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PKGHCICNNON(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PKGHCICNNON_LAALPCHIIFL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKGHCICNNON_IGEMJOIFLJN_OFFSET))(this);
	}
};
