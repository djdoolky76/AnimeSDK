#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NKOODNNNBGM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OKAPDIOMABF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OKAPDIOMABF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OKAPDIOMABF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x887620)
#define OKAPDIOMABF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OKAPDIOMABF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x887610)
#define OKAPDIOMABF_KFOAIDAOJME_1_OFFSET UNITYSDK_OFFSET(0x1BB967B0)
#define OKAPDIOMABF_KFOAIDAOJME_OFFSET UNITYSDK_OFFSET(0x1BB96740)
#define OKAPDIOMABF___INIT_OFFSET UNITYSDK_OFFSET(0x8875F0)

inline static constexpr unsigned int OKAPDIOMABF_TypeDefinitionIndex = 15359;

struct alignas(8) OKAPDIOMABF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKAPDIOMABF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKAPDIOMABF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKAPDIOMABF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::OKAPDIOMABF KFOAIDAOJME(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OKAPDIOMABF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKAPDIOMABF_KFOAIDAOJME_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NKOODNNNBGM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NKOODNNNBGM&))((::PBYTE)hIl2Cpp + OKAPDIOMABF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::OKAPDIOMABF KFOAIDAOJME_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OKAPDIOMABF CCPFNEJPEPE)
	{
		return ((::OKAPDIOMABF(*)(::FlatBuffers::ByteBuffer*, ::OKAPDIOMABF))((::PBYTE)hIl2Cpp + OKAPDIOMABF_KFOAIDAOJME_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::OKAPDIOMABF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OKAPDIOMABF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKAPDIOMABF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKAPDIOMABF_ELHEGLOJKPK_OFFSET))(this);
	}
};
