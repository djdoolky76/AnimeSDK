#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HAOPOLPHIDC_BMCPMNKEEFK_1_OFFSET UNITYSDK_OFFSET(0x16DFA9C0)
#define HAOPOLPHIDC_BMCPMNKEEFK_OFFSET UNITYSDK_OFFSET(0x16DFA950)
#define HAOPOLPHIDC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HAOPOLPHIDC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8178E0)
#define HAOPOLPHIDC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HAOPOLPHIDC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x817920)
#define HAOPOLPHIDC___INIT_OFFSET UNITYSDK_OFFSET(0x8178C0)

inline static constexpr unsigned int HAOPOLPHIDC_TypeDefinitionIndex = 15028;

struct alignas(8) HAOPOLPHIDC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOPOLPHIDC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HAOPOLPHIDC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HAOPOLPHIDC BMCPMNKEEFK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HAOPOLPHIDC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HAOPOLPHIDC_BMCPMNKEEFK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::HAOPOLPHIDC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HAOPOLPHIDC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HAOPOLPHIDC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOPOLPHIDC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::HAOPOLPHIDC BMCPMNKEEFK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HAOPOLPHIDC CCPFNEJPEPE)
	{
		return ((::HAOPOLPHIDC(*)(::FlatBuffers::ByteBuffer*, ::HAOPOLPHIDC))((::PBYTE)hIl2Cpp + HAOPOLPHIDC_BMCPMNKEEFK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOPOLPHIDC_IGEMJOIFLJN_OFFSET))(this);
	}
};
