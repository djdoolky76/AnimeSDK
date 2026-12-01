#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BOMFHLPCAHC_BGLALNAEHCC_1_OFFSET UNITYSDK_OFFSET(0x17F7DA00)
#define BOMFHLPCAHC_BGLALNAEHCC_OFFSET UNITYSDK_OFFSET(0x17F7D900)
#define BOMFHLPCAHC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BOMFHLPCAHC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83E4E0)
#define BOMFHLPCAHC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BOMFHLPCAHC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83E520)
#define BOMFHLPCAHC___INIT_OFFSET UNITYSDK_OFFSET(0x83E4C0)

inline static constexpr unsigned int BOMFHLPCAHC_TypeDefinitionIndex = 9740;

struct alignas(8) BOMFHLPCAHC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOMFHLPCAHC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BOMFHLPCAHC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::BOMFHLPCAHC BGLALNAEHCC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BOMFHLPCAHC CCPFNEJPEPE)
	{
		return ((::BOMFHLPCAHC(*)(::FlatBuffers::ByteBuffer*, ::BOMFHLPCAHC))((::PBYTE)hIl2Cpp + BOMFHLPCAHC_BGLALNAEHCC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BOMFHLPCAHC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::BOMFHLPCAHC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BOMFHLPCAHC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BOMFHLPCAHC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::BOMFHLPCAHC BGLALNAEHCC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BOMFHLPCAHC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BOMFHLPCAHC_BGLALNAEHCC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOMFHLPCAHC_IGEMJOIFLJN_OFFSET))(this);
	}
};
