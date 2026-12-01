#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GEALINIGIOL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NCIOEGHMJGC_DBBCPIGBMFH_1_OFFSET UNITYSDK_OFFSET(0x1EB365E0)
#define NCIOEGHMJGC_DBBCPIGBMFH_OFFSET UNITYSDK_OFFSET(0x1EB36440)
#define NCIOEGHMJGC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NCIOEGHMJGC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NCIOEGHMJGC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x935380)
#define NCIOEGHMJGC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NCIOEGHMJGC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x935370)
#define NCIOEGHMJGC___INIT_OFFSET UNITYSDK_OFFSET(0x935350)

inline static constexpr unsigned int NCIOEGHMJGC_TypeDefinitionIndex = 11248;

struct alignas(8) NCIOEGHMJGC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCIOEGHMJGC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NCIOEGHMJGC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NCIOEGHMJGC DBBCPIGBMFH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NCIOEGHMJGC CCPFNEJPEPE)
	{
		return ((::NCIOEGHMJGC(*)(::FlatBuffers::ByteBuffer*, ::NCIOEGHMJGC))((::PBYTE)hIl2Cpp + NCIOEGHMJGC_DBBCPIGBMFH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCIOEGHMJGC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GEALINIGIOL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GEALINIGIOL&))((::PBYTE)hIl2Cpp + NCIOEGHMJGC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::NCIOEGHMJGC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NCIOEGHMJGC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NCIOEGHMJGC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NCIOEGHMJGC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::NCIOEGHMJGC DBBCPIGBMFH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NCIOEGHMJGC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NCIOEGHMJGC_DBBCPIGBMFH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
