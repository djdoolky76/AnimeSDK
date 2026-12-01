#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MDKMPPEPEGE_DNBPFIEEBDM_1_OFFSET UNITYSDK_OFFSET(0x1D7E76D0)
#define MDKMPPEPEGE_DNBPFIEEBDM_OFFSET UNITYSDK_OFFSET(0x1D7E7660)
#define MDKMPPEPEGE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MDKMPPEPEGE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89EFE0)
#define MDKMPPEPEGE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MDKMPPEPEGE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89F020)
#define MDKMPPEPEGE___INIT_OFFSET UNITYSDK_OFFSET(0x89EFC0)

inline static constexpr unsigned int MDKMPPEPEGE_TypeDefinitionIndex = 14819;

struct alignas(8) MDKMPPEPEGE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDKMPPEPEGE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MDKMPPEPEGE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::MDKMPPEPEGE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MDKMPPEPEGE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MDKMPPEPEGE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MDKMPPEPEGE DNBPFIEEBDM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MDKMPPEPEGE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MDKMPPEPEGE_DNBPFIEEBDM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDKMPPEPEGE_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDKMPPEPEGE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::MDKMPPEPEGE DNBPFIEEBDM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MDKMPPEPEGE CCPFNEJPEPE)
	{
		return ((::MDKMPPEPEGE(*)(::FlatBuffers::ByteBuffer*, ::MDKMPPEPEGE))((::PBYTE)hIl2Cpp + MDKMPPEPEGE_DNBPFIEEBDM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
