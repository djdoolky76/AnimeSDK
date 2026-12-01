#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JILHKDIEBBN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HNEEFDEMGLE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HNEEFDEMGLE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HNEEFDEMGLE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x817B80)
#define HNEEFDEMGLE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HNEEFDEMGLE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x817B70)
#define HNEEFDEMGLE_POPDMCFHKMH_1_OFFSET UNITYSDK_OFFSET(0x16E07A80)
#define HNEEFDEMGLE_POPDMCFHKMH_OFFSET UNITYSDK_OFFSET(0x16E07A10)
#define HNEEFDEMGLE___INIT_OFFSET UNITYSDK_OFFSET(0x817B50)

inline static constexpr unsigned int HNEEFDEMGLE_TypeDefinitionIndex = 14564;

struct alignas(8) HNEEFDEMGLE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNEEFDEMGLE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HNEEFDEMGLE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNEEFDEMGLE_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNEEFDEMGLE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::HNEEFDEMGLE POPDMCFHKMH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HNEEFDEMGLE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HNEEFDEMGLE_POPDMCFHKMH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JILHKDIEBBN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JILHKDIEBBN&))((::PBYTE)hIl2Cpp + HNEEFDEMGLE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::HNEEFDEMGLE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HNEEFDEMGLE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HNEEFDEMGLE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HNEEFDEMGLE POPDMCFHKMH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HNEEFDEMGLE CCPFNEJPEPE)
	{
		return ((::HNEEFDEMGLE(*)(::FlatBuffers::ByteBuffer*, ::HNEEFDEMGLE))((::PBYTE)hIl2Cpp + HNEEFDEMGLE_POPDMCFHKMH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
