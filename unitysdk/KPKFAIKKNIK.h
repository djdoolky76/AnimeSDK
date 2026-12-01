#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LLJGKEHIDHP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KPKFAIKKNIK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KPKFAIKKNIK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KPKFAIKKNIK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7FB950)
#define KPKFAIKKNIK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KPKFAIKKNIK_GFJNMIBKPFH_1_OFFSET UNITYSDK_OFFSET(0x1638D5A0)
#define KPKFAIKKNIK_GFJNMIBKPFH_OFFSET UNITYSDK_OFFSET(0x1638D530)
#define KPKFAIKKNIK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7FB990)
#define KPKFAIKKNIK___INIT_OFFSET UNITYSDK_OFFSET(0x7FB930)

inline static constexpr unsigned int KPKFAIKKNIK_TypeDefinitionIndex = 9706;

struct alignas(8) KPKFAIKKNIK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPKFAIKKNIK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KPKFAIKKNIK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LLJGKEHIDHP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LLJGKEHIDHP&))((::PBYTE)hIl2Cpp + KPKFAIKKNIK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::KPKFAIKKNIK GFJNMIBKPFH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KPKFAIKKNIK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KPKFAIKKNIK_GFJNMIBKPFH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::KPKFAIKKNIK GFJNMIBKPFH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KPKFAIKKNIK CCPFNEJPEPE)
	{
		return ((::KPKFAIKKNIK(*)(::FlatBuffers::ByteBuffer*, ::KPKFAIKKNIK))((::PBYTE)hIl2Cpp + KPKFAIKKNIK_GFJNMIBKPFH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::KPKFAIKKNIK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KPKFAIKKNIK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KPKFAIKKNIK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPKFAIKKNIK_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPKFAIKKNIK_IGEMJOIFLJN_OFFSET))(this);
	}
};
