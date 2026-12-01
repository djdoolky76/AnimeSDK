#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DDGHNKFPENJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GDBKBKFOHPF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GDBKBKFOHPF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GDBKBKFOHPF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7F9440)
#define GDBKBKFOHPF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GDBKBKFOHPF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7F9480)
#define GDBKBKFOHPF_NBHICCILDJL_1_OFFSET UNITYSDK_OFFSET(0x1634A540)
#define GDBKBKFOHPF_NBHICCILDJL_OFFSET UNITYSDK_OFFSET(0x1634A4D0)
#define GDBKBKFOHPF___INIT_OFFSET UNITYSDK_OFFSET(0x7F9420)

inline static constexpr unsigned int GDBKBKFOHPF_TypeDefinitionIndex = 10602;

struct alignas(8) GDBKBKFOHPF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDBKBKFOHPF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDBKBKFOHPF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::GDBKBKFOHPF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GDBKBKFOHPF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDBKBKFOHPF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DDGHNKFPENJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DDGHNKFPENJ&))((::PBYTE)hIl2Cpp + GDBKBKFOHPF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::GDBKBKFOHPF NBHICCILDJL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GDBKBKFOHPF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDBKBKFOHPF_NBHICCILDJL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDBKBKFOHPF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::GDBKBKFOHPF NBHICCILDJL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GDBKBKFOHPF CCPFNEJPEPE)
	{
		return ((::GDBKBKFOHPF(*)(::FlatBuffers::ByteBuffer*, ::GDBKBKFOHPF))((::PBYTE)hIl2Cpp + GDBKBKFOHPF_NBHICCILDJL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDBKBKFOHPF_IGEMJOIFLJN_OFFSET))(this);
	}
};
