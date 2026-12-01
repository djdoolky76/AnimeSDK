#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JODLEPPKLCI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LMFLBJCLHMA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LMFLBJCLHMA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LMFLBJCLHMA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89B6E0)
#define LMFLBJCLHMA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LMFLBJCLHMA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89B720)
#define LMFLBJCLHMA_KNBOKICCAMI_1_OFFSET UNITYSDK_OFFSET(0x1D529300)
#define LMFLBJCLHMA_KNBOKICCAMI_OFFSET UNITYSDK_OFFSET(0x1D5292A0)
#define LMFLBJCLHMA___INIT_OFFSET UNITYSDK_OFFSET(0x89B6C0)

inline static constexpr unsigned int LMFLBJCLHMA_TypeDefinitionIndex = 10366;

struct alignas(8) LMFLBJCLHMA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMFLBJCLHMA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMFLBJCLHMA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::LMFLBJCLHMA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LMFLBJCLHMA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMFLBJCLHMA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMFLBJCLHMA_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JODLEPPKLCI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JODLEPPKLCI&))((::PBYTE)hIl2Cpp + LMFLBJCLHMA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::LMFLBJCLHMA KNBOKICCAMI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LMFLBJCLHMA CCPFNEJPEPE)
	{
		return ((::LMFLBJCLHMA(*)(::FlatBuffers::ByteBuffer*, ::LMFLBJCLHMA))((::PBYTE)hIl2Cpp + LMFLBJCLHMA_KNBOKICCAMI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::LMFLBJCLHMA KNBOKICCAMI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LMFLBJCLHMA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMFLBJCLHMA_KNBOKICCAMI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMFLBJCLHMA_IGEMJOIFLJN_OFFSET))(this);
	}
};
