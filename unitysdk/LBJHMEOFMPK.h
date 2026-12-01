#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CNAEEKPKMPB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LBJHMEOFMPK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LBJHMEOFMPK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LBJHMEOFMPK_FCFJHDMGDLM_1_OFFSET UNITYSDK_OFFSET(0x1BB72FA0)
#define LBJHMEOFMPK_FCFJHDMGDLM_OFFSET UNITYSDK_OFFSET(0x1BB72F30)
#define LBJHMEOFMPK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8866B0)
#define LBJHMEOFMPK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LBJHMEOFMPK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8866A0)
#define LBJHMEOFMPK___INIT_OFFSET UNITYSDK_OFFSET(0x886680)

inline static constexpr unsigned int LBJHMEOFMPK_TypeDefinitionIndex = 9784;

struct alignas(8) LBJHMEOFMPK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBJHMEOFMPK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LBJHMEOFMPK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LBJHMEOFMPK FCFJHDMGDLM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LBJHMEOFMPK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LBJHMEOFMPK_FCFJHDMGDLM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::LBJHMEOFMPK FCFJHDMGDLM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LBJHMEOFMPK CCPFNEJPEPE)
	{
		return ((::LBJHMEOFMPK(*)(::FlatBuffers::ByteBuffer*, ::LBJHMEOFMPK))((::PBYTE)hIl2Cpp + LBJHMEOFMPK_FCFJHDMGDLM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBJHMEOFMPK_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CNAEEKPKMPB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CNAEEKPKMPB&))((::PBYTE)hIl2Cpp + LBJHMEOFMPK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::LBJHMEOFMPK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LBJHMEOFMPK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LBJHMEOFMPK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBJHMEOFMPK_ELHEGLOJKPK_OFFSET))(this);
	}
};
