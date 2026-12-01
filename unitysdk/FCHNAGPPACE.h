#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KFEDNDEMOKB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FCHNAGPPACE_EGCCNNDKLDA_1_OFFSET UNITYSDK_OFFSET(0x174F9E40)
#define FCHNAGPPACE_EGCCNNDKLDA_OFFSET UNITYSDK_OFFSET(0x174F9CE0)
#define FCHNAGPPACE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FCHNAGPPACE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FCHNAGPPACE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8266A0)
#define FCHNAGPPACE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FCHNAGPPACE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8266E0)
#define FCHNAGPPACE___INIT_OFFSET UNITYSDK_OFFSET(0x826680)

inline static constexpr unsigned int FCHNAGPPACE_TypeDefinitionIndex = 10612;

struct alignas(8) FCHNAGPPACE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCHNAGPPACE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FCHNAGPPACE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::FCHNAGPPACE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FCHNAGPPACE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FCHNAGPPACE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FCHNAGPPACE EGCCNNDKLDA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FCHNAGPPACE CCPFNEJPEPE)
	{
		return ((::FCHNAGPPACE(*)(::FlatBuffers::ByteBuffer*, ::FCHNAGPPACE))((::PBYTE)hIl2Cpp + FCHNAGPPACE_EGCCNNDKLDA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCHNAGPPACE_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KFEDNDEMOKB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KFEDNDEMOKB&))((::PBYTE)hIl2Cpp + FCHNAGPPACE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::FCHNAGPPACE EGCCNNDKLDA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FCHNAGPPACE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FCHNAGPPACE_EGCCNNDKLDA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCHNAGPPACE_ELHEGLOJKPK_OFFSET))(this);
	}
};
