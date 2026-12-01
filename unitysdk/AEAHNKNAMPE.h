#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KIDMGLEPDKJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AEAHNKNAMPE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AEAHNKNAMPE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AEAHNKNAMPE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x813400)
#define AEAHNKNAMPE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AEAHNKNAMPE_HGLIJBMPDBH_1_OFFSET UNITYSDK_OFFSET(0x16CCF4E0)
#define AEAHNKNAMPE_HGLIJBMPDBH_OFFSET UNITYSDK_OFFSET(0x16CCF470)
#define AEAHNKNAMPE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8133F0)
#define AEAHNKNAMPE___INIT_OFFSET UNITYSDK_OFFSET(0x8133D0)

inline static constexpr unsigned int AEAHNKNAMPE_TypeDefinitionIndex = 11900;

struct alignas(8) AEAHNKNAMPE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEAHNKNAMPE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEAHNKNAMPE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEAHNKNAMPE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::AEAHNKNAMPE HGLIJBMPDBH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AEAHNKNAMPE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEAHNKNAMPE_HGLIJBMPDBH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KIDMGLEPDKJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KIDMGLEPDKJ&))((::PBYTE)hIl2Cpp + AEAHNKNAMPE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEAHNKNAMPE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::AEAHNKNAMPE HGLIJBMPDBH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AEAHNKNAMPE CCPFNEJPEPE)
	{
		return ((::AEAHNKNAMPE(*)(::FlatBuffers::ByteBuffer*, ::AEAHNKNAMPE))((::PBYTE)hIl2Cpp + AEAHNKNAMPE_HGLIJBMPDBH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::AEAHNKNAMPE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AEAHNKNAMPE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEAHNKNAMPE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
