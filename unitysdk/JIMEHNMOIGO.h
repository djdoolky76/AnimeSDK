#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AGJPKAOHOKH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JIMEHNMOIGO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JIMEHNMOIGO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JIMEHNMOIGO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x892F30)
#define JIMEHNMOIGO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JIMEHNMOIGO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x892F70)
#define JIMEHNMOIGO_ONINNKIDBCF_1_OFFSET UNITYSDK_OFFSET(0x1CBA5D20)
#define JIMEHNMOIGO_ONINNKIDBCF_OFFSET UNITYSDK_OFFSET(0x1CBA5CC0)
#define JIMEHNMOIGO___INIT_OFFSET UNITYSDK_OFFSET(0x892F10)

inline static constexpr unsigned int JIMEHNMOIGO_TypeDefinitionIndex = 12537;

struct alignas(8) JIMEHNMOIGO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIMEHNMOIGO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JIMEHNMOIGO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::JIMEHNMOIGO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JIMEHNMOIGO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JIMEHNMOIGO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIMEHNMOIGO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::JIMEHNMOIGO ONINNKIDBCF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JIMEHNMOIGO CCPFNEJPEPE)
	{
		return ((::JIMEHNMOIGO(*)(::FlatBuffers::ByteBuffer*, ::JIMEHNMOIGO))((::PBYTE)hIl2Cpp + JIMEHNMOIGO_ONINNKIDBCF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIMEHNMOIGO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::JIMEHNMOIGO ONINNKIDBCF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JIMEHNMOIGO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JIMEHNMOIGO_ONINNKIDBCF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AGJPKAOHOKH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AGJPKAOHOKH&))((::PBYTE)hIl2Cpp + JIMEHNMOIGO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
