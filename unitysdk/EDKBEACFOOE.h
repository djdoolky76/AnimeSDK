#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IAJFPANMOBD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EDKBEACFOOE_APGFOPNOMGK_1_OFFSET UNITYSDK_OFFSET(0x16D09CA0)
#define EDKBEACFOOE_APGFOPNOMGK_OFFSET UNITYSDK_OFFSET(0x16D09C30)
#define EDKBEACFOOE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EDKBEACFOOE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EDKBEACFOOE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x815520)
#define EDKBEACFOOE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EDKBEACFOOE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x815560)
#define EDKBEACFOOE___INIT_OFFSET UNITYSDK_OFFSET(0x815500)

inline static constexpr unsigned int EDKBEACFOOE_TypeDefinitionIndex = 13598;

struct alignas(8) EDKBEACFOOE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDKBEACFOOE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EDKBEACFOOE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IAJFPANMOBD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IAJFPANMOBD&))((::PBYTE)hIl2Cpp + EDKBEACFOOE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::EDKBEACFOOE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EDKBEACFOOE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EDKBEACFOOE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::EDKBEACFOOE APGFOPNOMGK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EDKBEACFOOE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EDKBEACFOOE_APGFOPNOMGK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDKBEACFOOE_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDKBEACFOOE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::EDKBEACFOOE APGFOPNOMGK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EDKBEACFOOE CCPFNEJPEPE)
	{
		return ((::EDKBEACFOOE(*)(::FlatBuffers::ByteBuffer*, ::EDKBEACFOOE))((::PBYTE)hIl2Cpp + EDKBEACFOOE_APGFOPNOMGK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
