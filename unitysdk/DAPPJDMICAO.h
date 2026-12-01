#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DAPPJDMICAO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DAPPJDMICAO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x835170)
#define DAPPJDMICAO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DAPPJDMICAO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x835160)
#define DAPPJDMICAO_OJMJCFLOCPM_1_OFFSET UNITYSDK_OFFSET(0x17AEAB40)
#define DAPPJDMICAO_OJMJCFLOCPM_OFFSET UNITYSDK_OFFSET(0x17AD8BB0)
#define DAPPJDMICAO___INIT_OFFSET UNITYSDK_OFFSET(0x835140)

inline static constexpr unsigned int DAPPJDMICAO_TypeDefinitionIndex = 13081;

struct alignas(8) DAPPJDMICAO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPPJDMICAO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DAPPJDMICAO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DAPPJDMICAO OJMJCFLOCPM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DAPPJDMICAO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DAPPJDMICAO_OJMJCFLOCPM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPPJDMICAO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPPJDMICAO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::DAPPJDMICAO OJMJCFLOCPM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DAPPJDMICAO CCPFNEJPEPE)
	{
		return ((::DAPPJDMICAO(*)(::FlatBuffers::ByteBuffer*, ::DAPPJDMICAO))((::PBYTE)hIl2Cpp + DAPPJDMICAO_OJMJCFLOCPM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::DAPPJDMICAO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DAPPJDMICAO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DAPPJDMICAO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
