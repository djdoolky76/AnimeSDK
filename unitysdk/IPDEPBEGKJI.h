#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OJOPAKHPHFN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IPDEPBEGKJI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IPDEPBEGKJI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IPDEPBEGKJI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IPDEPBEGKJI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x80A2A0)
#define IPDEPBEGKJI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80A2B0)
#define IPDEPBEGKJI___INIT_OFFSET UNITYSDK_OFFSET(0x80A280)

inline static constexpr unsigned int IPDEPBEGKJI_TypeDefinitionIndex = 16353;

struct alignas(8) IPDEPBEGKJI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPDEPBEGKJI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IPDEPBEGKJI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OJOPAKHPHFN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OJOPAKHPHFN&, ::System::Int32&))((::PBYTE)hIl2Cpp + IPDEPBEGKJI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPDEPBEGKJI_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OJOPAKHPHFN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OJOPAKHPHFN&))((::PBYTE)hIl2Cpp + IPDEPBEGKJI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPDEPBEGKJI_ELHEGLOJKPK_OFFSET))(this);
	}
};
