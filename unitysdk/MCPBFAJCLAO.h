#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MCPBFAJCLAO_BOKPODPCFIE_1_OFFSET UNITYSDK_OFFSET(0x1E0BB680)
#define MCPBFAJCLAO_BOKPODPCFIE_OFFSET UNITYSDK_OFFSET(0x1E0BB610)
#define MCPBFAJCLAO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MCPBFAJCLAO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8D58E0)
#define MCPBFAJCLAO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MCPBFAJCLAO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8D5920)
#define MCPBFAJCLAO___INIT_OFFSET UNITYSDK_OFFSET(0x8D58C0)

inline static constexpr unsigned int MCPBFAJCLAO_TypeDefinitionIndex = 12753;

struct alignas(8) MCPBFAJCLAO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPBFAJCLAO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MCPBFAJCLAO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPBFAJCLAO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::MCPBFAJCLAO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MCPBFAJCLAO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MCPBFAJCLAO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MCPBFAJCLAO BOKPODPCFIE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MCPBFAJCLAO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MCPBFAJCLAO_BOKPODPCFIE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPBFAJCLAO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::MCPBFAJCLAO BOKPODPCFIE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MCPBFAJCLAO CCPFNEJPEPE)
	{
		return ((::MCPBFAJCLAO(*)(::FlatBuffers::ByteBuffer*, ::MCPBFAJCLAO))((::PBYTE)hIl2Cpp + MCPBFAJCLAO_BOKPODPCFIE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
