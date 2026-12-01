#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GBCIBCPOAJJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IHFLJKOEDAP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IHFLJKOEDAP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IHFLJKOEDAP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x811D20)
#define IHFLJKOEDAP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IHFLJKOEDAP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x811D10)
#define IHFLJKOEDAP_OOKCDFLBBMJ_1_OFFSET UNITYSDK_OFFSET(0x16C34C50)
#define IHFLJKOEDAP_OOKCDFLBBMJ_OFFSET UNITYSDK_OFFSET(0x16C34BB0)
#define IHFLJKOEDAP___INIT_OFFSET UNITYSDK_OFFSET(0x811CF0)

inline static constexpr unsigned int IHFLJKOEDAP_TypeDefinitionIndex = 9610;

struct alignas(8) IHFLJKOEDAP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFLJKOEDAP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IHFLJKOEDAP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFLJKOEDAP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::IHFLJKOEDAP OOKCDFLBBMJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IHFLJKOEDAP CCPFNEJPEPE)
	{
		return ((::IHFLJKOEDAP(*)(::FlatBuffers::ByteBuffer*, ::IHFLJKOEDAP))((::PBYTE)hIl2Cpp + IHFLJKOEDAP_OOKCDFLBBMJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::IHFLJKOEDAP OOKCDFLBBMJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IHFLJKOEDAP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IHFLJKOEDAP_OOKCDFLBBMJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFLJKOEDAP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::IHFLJKOEDAP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IHFLJKOEDAP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IHFLJKOEDAP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GBCIBCPOAJJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GBCIBCPOAJJ&))((::PBYTE)hIl2Cpp + IHFLJKOEDAP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
