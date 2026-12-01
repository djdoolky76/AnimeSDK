#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KFGDDFDKHMI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LFABNEEPHMD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LFABNEEPHMD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LFABNEEPHMD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x857590)
#define LFABNEEPHMD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LFABNEEPHMD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x857580)
#define LFABNEEPHMD_ONKPBPPFEEL_1_OFFSET UNITYSDK_OFFSET(0x18C36370)
#define LFABNEEPHMD_ONKPBPPFEEL_OFFSET UNITYSDK_OFFSET(0x18C36300)
#define LFABNEEPHMD___INIT_OFFSET UNITYSDK_OFFSET(0x857560)

inline static constexpr unsigned int LFABNEEPHMD_TypeDefinitionIndex = 13646;

struct alignas(8) LFABNEEPHMD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFABNEEPHMD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LFABNEEPHMD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFABNEEPHMD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::LFABNEEPHMD ONKPBPPFEEL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LFABNEEPHMD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LFABNEEPHMD_ONKPBPPFEEL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::LFABNEEPHMD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LFABNEEPHMD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LFABNEEPHMD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KFGDDFDKHMI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KFGDDFDKHMI&))((::PBYTE)hIl2Cpp + LFABNEEPHMD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::LFABNEEPHMD ONKPBPPFEEL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LFABNEEPHMD CCPFNEJPEPE)
	{
		return ((::LFABNEEPHMD(*)(::FlatBuffers::ByteBuffer*, ::LFABNEEPHMD))((::PBYTE)hIl2Cpp + LFABNEEPHMD_ONKPBPPFEEL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFABNEEPHMD_ELHEGLOJKPK_OFFSET))(this);
	}
};
