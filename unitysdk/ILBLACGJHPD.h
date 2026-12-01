#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FEBOGLDEGGK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ILBLACGJHPD_DDCMDJKJDCG_1_OFFSET UNITYSDK_OFFSET(0x17C2DE30)
#define ILBLACGJHPD_DDCMDJKJDCG_OFFSET UNITYSDK_OFFSET(0x17C2DDC0)
#define ILBLACGJHPD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ILBLACGJHPD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ILBLACGJHPD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8386F0)
#define ILBLACGJHPD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ILBLACGJHPD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x838730)
#define ILBLACGJHPD___INIT_OFFSET UNITYSDK_OFFSET(0x8386D0)

inline static constexpr unsigned int ILBLACGJHPD_TypeDefinitionIndex = 14363;

struct alignas(8) ILBLACGJHPD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILBLACGJHPD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILBLACGJHPD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::ILBLACGJHPD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ILBLACGJHPD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILBLACGJHPD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::ILBLACGJHPD DDCMDJKJDCG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ILBLACGJHPD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILBLACGJHPD_DDCMDJKJDCG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILBLACGJHPD_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILBLACGJHPD_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FEBOGLDEGGK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FEBOGLDEGGK&))((::PBYTE)hIl2Cpp + ILBLACGJHPD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::ILBLACGJHPD DDCMDJKJDCG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ILBLACGJHPD CCPFNEJPEPE)
	{
		return ((::ILBLACGJHPD(*)(::FlatBuffers::ByteBuffer*, ::ILBLACGJHPD))((::PBYTE)hIl2Cpp + ILBLACGJHPD_DDCMDJKJDCG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
