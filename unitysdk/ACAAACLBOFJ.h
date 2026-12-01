#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ACAAACLBOFJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ACAAACLBOFJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84DE10)
#define ACAAACLBOFJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ACAAACLBOFJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84DE50)
#define ACAAACLBOFJ_JOAAKBJNIOF_1_OFFSET UNITYSDK_OFFSET(0x185E1330)
#define ACAAACLBOFJ_JOAAKBJNIOF_OFFSET UNITYSDK_OFFSET(0x185E1290)
#define ACAAACLBOFJ___INIT_OFFSET UNITYSDK_OFFSET(0x84DDF0)

inline static constexpr unsigned int ACAAACLBOFJ_TypeDefinitionIndex = 16915;

struct alignas(8) ACAAACLBOFJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACAAACLBOFJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ACAAACLBOFJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACAAACLBOFJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::ACAAACLBOFJ JOAAKBJNIOF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ACAAACLBOFJ CCPFNEJPEPE)
	{
		return ((::ACAAACLBOFJ(*)(::FlatBuffers::ByteBuffer*, ::ACAAACLBOFJ))((::PBYTE)hIl2Cpp + ACAAACLBOFJ_JOAAKBJNIOF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::ACAAACLBOFJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ACAAACLBOFJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ACAAACLBOFJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACAAACLBOFJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::ACAAACLBOFJ JOAAKBJNIOF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ACAAACLBOFJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ACAAACLBOFJ_JOAAKBJNIOF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
