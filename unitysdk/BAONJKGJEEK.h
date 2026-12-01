#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BAONJKGJEEK_DMJBAFFDJKH_1_OFFSET UNITYSDK_OFFSET(0x16CDB060)
#define BAONJKGJEEK_DMJBAFFDJKH_OFFSET UNITYSDK_OFFSET(0x16CDB000)
#define BAONJKGJEEK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BAONJKGJEEK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x813FB0)
#define BAONJKGJEEK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BAONJKGJEEK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x813FA0)
#define BAONJKGJEEK___INIT_OFFSET UNITYSDK_OFFSET(0x813F80)

inline static constexpr unsigned int BAONJKGJEEK_TypeDefinitionIndex = 12033;

struct alignas(8) BAONJKGJEEK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAONJKGJEEK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BAONJKGJEEK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BAONJKGJEEK_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAONJKGJEEK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::BAONJKGJEEK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BAONJKGJEEK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BAONJKGJEEK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::BAONJKGJEEK DMJBAFFDJKH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BAONJKGJEEK CCPFNEJPEPE)
	{
		return ((::BAONJKGJEEK(*)(::FlatBuffers::ByteBuffer*, ::BAONJKGJEEK))((::PBYTE)hIl2Cpp + BAONJKGJEEK_DMJBAFFDJKH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::BAONJKGJEEK DMJBAFFDJKH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BAONJKGJEEK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BAONJKGJEEK_DMJBAFFDJKH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
