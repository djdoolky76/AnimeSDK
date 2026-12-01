#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OPOLFBKLGAO_BPBODCNJBIL_1_OFFSET UNITYSDK_OFFSET(0x1809D570)
#define OPOLFBKLGAO_BPBODCNJBIL_OFFSET UNITYSDK_OFFSET(0x1809D500)
#define OPOLFBKLGAO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OPOLFBKLGAO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8446F0)
#define OPOLFBKLGAO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OPOLFBKLGAO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x844730)
#define OPOLFBKLGAO___INIT_OFFSET UNITYSDK_OFFSET(0x8446D0)

inline static constexpr unsigned int OPOLFBKLGAO_TypeDefinitionIndex = 17422;

struct alignas(8) OPOLFBKLGAO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPOLFBKLGAO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OPOLFBKLGAO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPOLFBKLGAO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::OPOLFBKLGAO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OPOLFBKLGAO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OPOLFBKLGAO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OPOLFBKLGAO BPBODCNJBIL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OPOLFBKLGAO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OPOLFBKLGAO_BPBODCNJBIL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPOLFBKLGAO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::OPOLFBKLGAO BPBODCNJBIL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OPOLFBKLGAO CCPFNEJPEPE)
	{
		return ((::OPOLFBKLGAO(*)(::FlatBuffers::ByteBuffer*, ::OPOLFBKLGAO))((::PBYTE)hIl2Cpp + OPOLFBKLGAO_BPBODCNJBIL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
