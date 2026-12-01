#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FCEOJKHCOHP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GAFGDMGKKCB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GAFGDMGKKCB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GAFGDMGKKCB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7E2740)
#define GAFGDMGKKCB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GAFGDMGKKCB_GHNIEKFPNJP_1_OFFSET UNITYSDK_OFFSET(0x158992A0)
#define GAFGDMGKKCB_GHNIEKFPNJP_OFFSET UNITYSDK_OFFSET(0x15899240)
#define GAFGDMGKKCB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7E2780)
#define GAFGDMGKKCB___INIT_OFFSET UNITYSDK_OFFSET(0x7E2720)

inline static constexpr unsigned int GAFGDMGKKCB_TypeDefinitionIndex = 17285;

struct alignas(8) GAFGDMGKKCB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAFGDMGKKCB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GAFGDMGKKCB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FCEOJKHCOHP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FCEOJKHCOHP&))((::PBYTE)hIl2Cpp + GAFGDMGKKCB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GAFGDMGKKCB_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::GAFGDMGKKCB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GAFGDMGKKCB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GAFGDMGKKCB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::GAFGDMGKKCB GHNIEKFPNJP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GAFGDMGKKCB CCPFNEJPEPE)
	{
		return ((::GAFGDMGKKCB(*)(::FlatBuffers::ByteBuffer*, ::GAFGDMGKKCB))((::PBYTE)hIl2Cpp + GAFGDMGKKCB_GHNIEKFPNJP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAFGDMGKKCB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::GAFGDMGKKCB GHNIEKFPNJP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GAFGDMGKKCB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GAFGDMGKKCB_GHNIEKFPNJP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
