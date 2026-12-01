#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BNIHPAHHMJK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MKHBILLHODP_DODKMBNKKKD_1_OFFSET UNITYSDK_OFFSET(0x1D7EB780)
#define MKHBILLHODP_DODKMBNKKKD_OFFSET UNITYSDK_OFFSET(0x1D7EB710)
#define MKHBILLHODP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MKHBILLHODP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MKHBILLHODP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89F2A0)
#define MKHBILLHODP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MKHBILLHODP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89F2E0)
#define MKHBILLHODP___INIT_OFFSET UNITYSDK_OFFSET(0x89F280)

inline static constexpr unsigned int MKHBILLHODP_TypeDefinitionIndex = 13813;

struct alignas(8) MKHBILLHODP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKHBILLHODP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MKHBILLHODP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKHBILLHODP_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BNIHPAHHMJK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BNIHPAHHMJK&))((::PBYTE)hIl2Cpp + MKHBILLHODP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::MKHBILLHODP DODKMBNKKKD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MKHBILLHODP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MKHBILLHODP_DODKMBNKKKD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::MKHBILLHODP DODKMBNKKKD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MKHBILLHODP CCPFNEJPEPE)
	{
		return ((::MKHBILLHODP(*)(::FlatBuffers::ByteBuffer*, ::MKHBILLHODP))((::PBYTE)hIl2Cpp + MKHBILLHODP_DODKMBNKKKD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::MKHBILLHODP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MKHBILLHODP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MKHBILLHODP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKHBILLHODP_IGEMJOIFLJN_OFFSET))(this);
	}
};
