#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HLMLABKGDGB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HLMLABKGDGB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x79F090)
#define HLMLABKGDGB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HLMLABKGDGB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x79F080)
#define HLMLABKGDGB_KPKKJDFKPCC_1_OFFSET UNITYSDK_OFFSET(0x141D18A0)
#define HLMLABKGDGB_KPKKJDFKPCC_OFFSET UNITYSDK_OFFSET(0x141D17A0)
#define HLMLABKGDGB___INIT_OFFSET UNITYSDK_OFFSET(0x79F060)

inline static constexpr unsigned int HLMLABKGDGB_TypeDefinitionIndex = 16173;

struct alignas(8) HLMLABKGDGB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLMLABKGDGB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HLMLABKGDGB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HLMLABKGDGB KPKKJDFKPCC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HLMLABKGDGB CCPFNEJPEPE)
	{
		return ((::HLMLABKGDGB(*)(::FlatBuffers::ByteBuffer*, ::HLMLABKGDGB))((::PBYTE)hIl2Cpp + HLMLABKGDGB_KPKKJDFKPCC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLMLABKGDGB_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLMLABKGDGB_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::HLMLABKGDGB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HLMLABKGDGB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HLMLABKGDGB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HLMLABKGDGB KPKKJDFKPCC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HLMLABKGDGB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HLMLABKGDGB_KPKKJDFKPCC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
