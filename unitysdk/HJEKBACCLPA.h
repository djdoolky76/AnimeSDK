#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KNFLFMFKODA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HJEKBACCLPA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HJEKBACCLPA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HJEKBACCLPA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x838370)
#define HJEKBACCLPA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HJEKBACCLPA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8383B0)
#define HJEKBACCLPA_OHJDPNGPNNI_1_OFFSET UNITYSDK_OFFSET(0x17C22FB0)
#define HJEKBACCLPA_OHJDPNGPNNI_OFFSET UNITYSDK_OFFSET(0x17C22F50)
#define HJEKBACCLPA___INIT_OFFSET UNITYSDK_OFFSET(0x838350)

inline static constexpr unsigned int HJEKBACCLPA_TypeDefinitionIndex = 11211;

struct alignas(8) HJEKBACCLPA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJEKBACCLPA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJEKBACCLPA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::HJEKBACCLPA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HJEKBACCLPA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJEKBACCLPA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJEKBACCLPA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::HJEKBACCLPA OHJDPNGPNNI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HJEKBACCLPA CCPFNEJPEPE)
	{
		return ((::HJEKBACCLPA(*)(::FlatBuffers::ByteBuffer*, ::HJEKBACCLPA))((::PBYTE)hIl2Cpp + HJEKBACCLPA_OHJDPNGPNNI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJEKBACCLPA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::HJEKBACCLPA OHJDPNGPNNI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HJEKBACCLPA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJEKBACCLPA_OHJDPNGPNNI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KNFLFMFKODA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KNFLFMFKODA&))((::PBYTE)hIl2Cpp + HJEKBACCLPA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
