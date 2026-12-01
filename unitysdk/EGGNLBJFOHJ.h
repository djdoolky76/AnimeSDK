#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EGGNLBJFOHJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EGGNLBJFOHJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7AB880)
#define EGGNLBJFOHJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EGGNLBJFOHJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7AB8C0)
#define EGGNLBJFOHJ_KNPKEKKFPOP_1_OFFSET UNITYSDK_OFFSET(0x145AA3A0)
#define EGGNLBJFOHJ_KNPKEKKFPOP_OFFSET UNITYSDK_OFFSET(0x145AA2A0)
#define EGGNLBJFOHJ___INIT_OFFSET UNITYSDK_OFFSET(0x7AB860)

inline static constexpr unsigned int EGGNLBJFOHJ_TypeDefinitionIndex = 9522;

struct alignas(8) EGGNLBJFOHJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGGNLBJFOHJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EGGNLBJFOHJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::EGGNLBJFOHJ KNPKEKKFPOP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EGGNLBJFOHJ CCPFNEJPEPE)
	{
		return ((::EGGNLBJFOHJ(*)(::FlatBuffers::ByteBuffer*, ::EGGNLBJFOHJ))((::PBYTE)hIl2Cpp + EGGNLBJFOHJ_KNPKEKKFPOP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::EGGNLBJFOHJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EGGNLBJFOHJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EGGNLBJFOHJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGGNLBJFOHJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::EGGNLBJFOHJ KNPKEKKFPOP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EGGNLBJFOHJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EGGNLBJFOHJ_KNPKEKKFPOP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGGNLBJFOHJ_ELHEGLOJKPK_OFFSET))(this);
	}
};
