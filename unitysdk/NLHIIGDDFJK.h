#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DCFHCKCOOEM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NLHIIGDDFJK_DGGKFCIPACJ_1_OFFSET UNITYSDK_OFFSET(0x1D253170)
#define NLHIIGDDFJK_DGGKFCIPACJ_OFFSET UNITYSDK_OFFSET(0x1D234440)
#define NLHIIGDDFJK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NLHIIGDDFJK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NLHIIGDDFJK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x899730)
#define NLHIIGDDFJK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NLHIIGDDFJK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x899720)
#define NLHIIGDDFJK___INIT_OFFSET UNITYSDK_OFFSET(0x899700)

inline static constexpr unsigned int NLHIIGDDFJK_TypeDefinitionIndex = 15387;

struct alignas(8) NLHIIGDDFJK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLHIIGDDFJK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NLHIIGDDFJK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DCFHCKCOOEM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DCFHCKCOOEM&))((::PBYTE)hIl2Cpp + NLHIIGDDFJK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLHIIGDDFJK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::NLHIIGDDFJK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NLHIIGDDFJK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NLHIIGDDFJK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NLHIIGDDFJK DGGKFCIPACJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NLHIIGDDFJK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NLHIIGDDFJK_DGGKFCIPACJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLHIIGDDFJK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::NLHIIGDDFJK DGGKFCIPACJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NLHIIGDDFJK CCPFNEJPEPE)
	{
		return ((::NLHIIGDDFJK(*)(::FlatBuffers::ByteBuffer*, ::NLHIIGDDFJK))((::PBYTE)hIl2Cpp + NLHIIGDDFJK_DGGKFCIPACJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
