#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JBFLFGOLGPL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JBFLFGOLGPL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8121F0)
#define JBFLFGOLGPL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JBFLFGOLGPL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x812230)
#define JBFLFGOLGPL_MLCCKJCPFNB_1_OFFSET UNITYSDK_OFFSET(0x16C3F870)
#define JBFLFGOLGPL_MLCCKJCPFNB_OFFSET UNITYSDK_OFFSET(0x16C3F810)
#define JBFLFGOLGPL___INIT_OFFSET UNITYSDK_OFFSET(0x8121D0)

inline static constexpr unsigned int JBFLFGOLGPL_TypeDefinitionIndex = 13351;

struct alignas(8) JBFLFGOLGPL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBFLFGOLGPL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBFLFGOLGPL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::JBFLFGOLGPL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JBFLFGOLGPL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBFLFGOLGPL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBFLFGOLGPL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::JBFLFGOLGPL MLCCKJCPFNB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JBFLFGOLGPL CCPFNEJPEPE)
	{
		return ((::JBFLFGOLGPL(*)(::FlatBuffers::ByteBuffer*, ::JBFLFGOLGPL))((::PBYTE)hIl2Cpp + JBFLFGOLGPL_MLCCKJCPFNB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBFLFGOLGPL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::JBFLFGOLGPL MLCCKJCPFNB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JBFLFGOLGPL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBFLFGOLGPL_MLCCKJCPFNB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
