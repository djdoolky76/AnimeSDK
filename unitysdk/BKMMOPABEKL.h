#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BKMMOPABEKL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BKMMOPABEKL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8144B0)
#define BKMMOPABEKL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BKMMOPABEKL_IDJOMOFCFIM_1_OFFSET UNITYSDK_OFFSET(0x16CE3B20)
#define BKMMOPABEKL_IDJOMOFCFIM_OFFSET UNITYSDK_OFFSET(0x16CE3AB0)
#define BKMMOPABEKL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8144F0)
#define BKMMOPABEKL___INIT_OFFSET UNITYSDK_OFFSET(0x814490)

inline static constexpr unsigned int BKMMOPABEKL_TypeDefinitionIndex = 15867;

struct alignas(8) BKMMOPABEKL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKMMOPABEKL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BKMMOPABEKL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKMMOPABEKL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::BKMMOPABEKL IDJOMOFCFIM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BKMMOPABEKL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BKMMOPABEKL_IDJOMOFCFIM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::BKMMOPABEKL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BKMMOPABEKL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BKMMOPABEKL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::BKMMOPABEKL IDJOMOFCFIM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BKMMOPABEKL CCPFNEJPEPE)
	{
		return ((::BKMMOPABEKL(*)(::FlatBuffers::ByteBuffer*, ::BKMMOPABEKL))((::PBYTE)hIl2Cpp + BKMMOPABEKL_IDJOMOFCFIM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKMMOPABEKL_IGEMJOIFLJN_OFFSET))(this);
	}
};
