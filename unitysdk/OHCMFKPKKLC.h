#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CFCPAOIEGLP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OHCMFKPKKLC_CIEIEDLHPON_1_OFFSET UNITYSDK_OFFSET(0x18C5D500)
#define OHCMFKPKKLC_CIEIEDLHPON_OFFSET UNITYSDK_OFFSET(0x18C5D4A0)
#define OHCMFKPKKLC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OHCMFKPKKLC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OHCMFKPKKLC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x858580)
#define OHCMFKPKKLC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OHCMFKPKKLC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8585C0)
#define OHCMFKPKKLC___INIT_OFFSET UNITYSDK_OFFSET(0x858560)

inline static constexpr unsigned int OHCMFKPKKLC_TypeDefinitionIndex = 17050;

struct alignas(8) OHCMFKPKKLC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHCMFKPKKLC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OHCMFKPKKLC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CFCPAOIEGLP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CFCPAOIEGLP&))((::PBYTE)hIl2Cpp + OHCMFKPKKLC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::OHCMFKPKKLC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OHCMFKPKKLC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OHCMFKPKKLC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OHCMFKPKKLC CIEIEDLHPON(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OHCMFKPKKLC CCPFNEJPEPE)
	{
		return ((::OHCMFKPKKLC(*)(::FlatBuffers::ByteBuffer*, ::OHCMFKPKKLC))((::PBYTE)hIl2Cpp + OHCMFKPKKLC_CIEIEDLHPON_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::OHCMFKPKKLC CIEIEDLHPON_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OHCMFKPKKLC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OHCMFKPKKLC_CIEIEDLHPON_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHCMFKPKKLC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OHCMFKPKKLC_ELHEGLOJKPK_OFFSET))(this);
	}
};
