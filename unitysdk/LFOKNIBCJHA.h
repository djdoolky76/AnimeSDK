#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FOMILMKOGLP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LFOKNIBCJHA_AHEMELLDACN_1_OFFSET UNITYSDK_OFFSET(0x17459710)
#define LFOKNIBCJHA_AHEMELLDACN_OFFSET UNITYSDK_OFFSET(0x17459670)
#define LFOKNIBCJHA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LFOKNIBCJHA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LFOKNIBCJHA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x822C00)
#define LFOKNIBCJHA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LFOKNIBCJHA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x822C40)
#define LFOKNIBCJHA___INIT_OFFSET UNITYSDK_OFFSET(0x822BE0)

inline static constexpr unsigned int LFOKNIBCJHA_TypeDefinitionIndex = 14163;

struct alignas(8) LFOKNIBCJHA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFOKNIBCJHA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LFOKNIBCJHA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LFOKNIBCJHA AHEMELLDACN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LFOKNIBCJHA CCPFNEJPEPE)
	{
		return ((::LFOKNIBCJHA(*)(::FlatBuffers::ByteBuffer*, ::LFOKNIBCJHA))((::PBYTE)hIl2Cpp + LFOKNIBCJHA_AHEMELLDACN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::LFOKNIBCJHA AHEMELLDACN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LFOKNIBCJHA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LFOKNIBCJHA_AHEMELLDACN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFOKNIBCJHA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::LFOKNIBCJHA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LFOKNIBCJHA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LFOKNIBCJHA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFOKNIBCJHA_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FOMILMKOGLP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FOMILMKOGLP&))((::PBYTE)hIl2Cpp + LFOKNIBCJHA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
