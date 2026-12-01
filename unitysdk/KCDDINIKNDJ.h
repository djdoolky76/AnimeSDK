#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KCDDINIKNDJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KCDDINIKNDJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7FB380)
#define KCDDINIKNDJ_FMDHGJFHLDA_1_OFFSET UNITYSDK_OFFSET(0x16384B70)
#define KCDDINIKNDJ_FMDHGJFHLDA_OFFSET UNITYSDK_OFFSET(0x16384A70)
#define KCDDINIKNDJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KCDDINIKNDJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7FB3C0)
#define KCDDINIKNDJ___INIT_OFFSET UNITYSDK_OFFSET(0x7FB360)

inline static constexpr unsigned int KCDDINIKNDJ_TypeDefinitionIndex = 13236;

struct alignas(8) KCDDINIKNDJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCDDINIKNDJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KCDDINIKNDJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KCDDINIKNDJ FMDHGJFHLDA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KCDDINIKNDJ CCPFNEJPEPE)
	{
		return ((::KCDDINIKNDJ(*)(::FlatBuffers::ByteBuffer*, ::KCDDINIKNDJ))((::PBYTE)hIl2Cpp + KCDDINIKNDJ_FMDHGJFHLDA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::KCDDINIKNDJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KCDDINIKNDJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KCDDINIKNDJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCDDINIKNDJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::KCDDINIKNDJ FMDHGJFHLDA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KCDDINIKNDJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KCDDINIKNDJ_FMDHGJFHLDA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCDDINIKNDJ_IGEMJOIFLJN_OFFSET))(this);
	}
};
