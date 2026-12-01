#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DJPNFHIFEBL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BMAPOMMBBHP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BMAPOMMBBHP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BMAPOMMBBHP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86E250)
#define BMAPOMMBBHP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BMAPOMMBBHP_HKJNKAFJPAO_1_OFFSET UNITYSDK_OFFSET(0x19333470)
#define BMAPOMMBBHP_HKJNKAFJPAO_OFFSET UNITYSDK_OFFSET(0x193333D0)
#define BMAPOMMBBHP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86E240)
#define BMAPOMMBBHP___INIT_OFFSET UNITYSDK_OFFSET(0x86E220)

inline static constexpr unsigned int BMAPOMMBBHP_TypeDefinitionIndex = 12062;

struct alignas(8) BMAPOMMBBHP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMAPOMMBBHP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BMAPOMMBBHP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMAPOMMBBHP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::BMAPOMMBBHP HKJNKAFJPAO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BMAPOMMBBHP CCPFNEJPEPE)
	{
		return ((::BMAPOMMBBHP(*)(::FlatBuffers::ByteBuffer*, ::BMAPOMMBBHP))((::PBYTE)hIl2Cpp + BMAPOMMBBHP_HKJNKAFJPAO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMAPOMMBBHP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::BMAPOMMBBHP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BMAPOMMBBHP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BMAPOMMBBHP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::BMAPOMMBBHP HKJNKAFJPAO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BMAPOMMBBHP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BMAPOMMBBHP_HKJNKAFJPAO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DJPNFHIFEBL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DJPNFHIFEBL&))((::PBYTE)hIl2Cpp + BMAPOMMBBHP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
