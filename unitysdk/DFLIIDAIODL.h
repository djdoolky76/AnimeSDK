#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DFLIIDAIODL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DFLIIDAIODL_FJLOBBBKPNA_1_OFFSET UNITYSDK_OFFSET(0x193456B0)
#define DFLIIDAIODL_FJLOBBBKPNA_OFFSET UNITYSDK_OFFSET(0x19345640)
#define DFLIIDAIODL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86EBE0)
#define DFLIIDAIODL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DFLIIDAIODL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86EBD0)
#define DFLIIDAIODL___INIT_OFFSET UNITYSDK_OFFSET(0x86EBB0)

inline static constexpr unsigned int DFLIIDAIODL_TypeDefinitionIndex = 10316;

struct alignas(8) DFLIIDAIODL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFLIIDAIODL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFLIIDAIODL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DFLIIDAIODL FJLOBBBKPNA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DFLIIDAIODL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFLIIDAIODL_FJLOBBBKPNA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFLIIDAIODL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::DFLIIDAIODL FJLOBBBKPNA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DFLIIDAIODL CCPFNEJPEPE)
	{
		return ((::DFLIIDAIODL(*)(::FlatBuffers::ByteBuffer*, ::DFLIIDAIODL))((::PBYTE)hIl2Cpp + DFLIIDAIODL_FJLOBBBKPNA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::DFLIIDAIODL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DFLIIDAIODL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFLIIDAIODL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFLIIDAIODL_ELHEGLOJKPK_OFFSET))(this);
	}
};
