#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JJMFLOHPNPM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JJMFLOHPNPM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x852A90)
#define JJMFLOHPNPM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JJMFLOHPNPM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x852AD0)
#define JJMFLOHPNPM_LHFHODDJAOF_1_OFFSET UNITYSDK_OFFSET(0x1890D540)
#define JJMFLOHPNPM_LHFHODDJAOF_OFFSET UNITYSDK_OFFSET(0x1890D4A0)
#define JJMFLOHPNPM___INIT_OFFSET UNITYSDK_OFFSET(0x852A70)

inline static constexpr unsigned int JJMFLOHPNPM_TypeDefinitionIndex = 16888;

struct alignas(8) JJMFLOHPNPM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJMFLOHPNPM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JJMFLOHPNPM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::JJMFLOHPNPM LHFHODDJAOF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JJMFLOHPNPM CCPFNEJPEPE)
	{
		return ((::JJMFLOHPNPM(*)(::FlatBuffers::ByteBuffer*, ::JJMFLOHPNPM))((::PBYTE)hIl2Cpp + JJMFLOHPNPM_LHFHODDJAOF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::JJMFLOHPNPM LHFHODDJAOF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JJMFLOHPNPM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JJMFLOHPNPM_LHFHODDJAOF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJMFLOHPNPM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::JJMFLOHPNPM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JJMFLOHPNPM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JJMFLOHPNPM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJMFLOHPNPM_IGEMJOIFLJN_OFFSET))(this);
	}
};
