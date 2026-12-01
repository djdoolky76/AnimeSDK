#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PCNEAJLIOPI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PCNEAJLIOPI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x844970)
#define PCNEAJLIOPI_FKJHBAOFEOL_1_OFFSET UNITYSDK_OFFSET(0x1809FFF0)
#define PCNEAJLIOPI_FKJHBAOFEOL_OFFSET UNITYSDK_OFFSET(0x1809FF50)
#define PCNEAJLIOPI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PCNEAJLIOPI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8449B0)
#define PCNEAJLIOPI___INIT_OFFSET UNITYSDK_OFFSET(0x844950)

inline static constexpr unsigned int PCNEAJLIOPI_TypeDefinitionIndex = 9696;

struct alignas(8) PCNEAJLIOPI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCNEAJLIOPI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PCNEAJLIOPI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PCNEAJLIOPI FKJHBAOFEOL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PCNEAJLIOPI CCPFNEJPEPE)
	{
		return ((::PCNEAJLIOPI(*)(::FlatBuffers::ByteBuffer*, ::PCNEAJLIOPI))((::PBYTE)hIl2Cpp + PCNEAJLIOPI_FKJHBAOFEOL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::PCNEAJLIOPI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PCNEAJLIOPI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PCNEAJLIOPI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PCNEAJLIOPI FKJHBAOFEOL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PCNEAJLIOPI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PCNEAJLIOPI_FKJHBAOFEOL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCNEAJLIOPI_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PCNEAJLIOPI_ELHEGLOJKPK_OFFSET))(this);
	}
};
