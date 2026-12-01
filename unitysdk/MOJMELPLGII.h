#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JKEJBJHPCIH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOJMELPLGII_CMNFCILKLHK_1_OFFSET UNITYSDK_OFFSET(0x1BB87410)
#define MOJMELPLGII_CMNFCILKLHK_OFFSET UNITYSDK_OFFSET(0x1BB87270)
#define MOJMELPLGII_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MOJMELPLGII_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MOJMELPLGII_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x886ED0)
#define MOJMELPLGII_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MOJMELPLGII_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x886EC0)
#define MOJMELPLGII___INIT_OFFSET UNITYSDK_OFFSET(0x886EA0)

inline static constexpr unsigned int MOJMELPLGII_TypeDefinitionIndex = 17309;

struct alignas(8) MOJMELPLGII
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOJMELPLGII_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MOJMELPLGII___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::MOJMELPLGII CMNFCILKLHK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MOJMELPLGII CCPFNEJPEPE)
	{
		return ((::MOJMELPLGII(*)(::FlatBuffers::ByteBuffer*, ::MOJMELPLGII))((::PBYTE)hIl2Cpp + MOJMELPLGII_CMNFCILKLHK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JKEJBJHPCIH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JKEJBJHPCIH&))((::PBYTE)hIl2Cpp + MOJMELPLGII_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOJMELPLGII_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::MOJMELPLGII FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MOJMELPLGII(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MOJMELPLGII_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MOJMELPLGII CMNFCILKLHK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MOJMELPLGII(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MOJMELPLGII_CMNFCILKLHK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOJMELPLGII_ELHEGLOJKPK_OFFSET))(this);
	}
};
