#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EMJIHFAHDOD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KLBNJGJDPMP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KLBNJGJDPMP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KLBNJGJDPMP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x839040)
#define KLBNJGJDPMP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KLBNJGJDPMP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x839030)
#define KLBNJGJDPMP_OFPCFLKIIOL_1_OFFSET UNITYSDK_OFFSET(0x17C42990)
#define KLBNJGJDPMP_OFPCFLKIIOL_OFFSET UNITYSDK_OFFSET(0x17C427F0)
#define KLBNJGJDPMP___INIT_OFFSET UNITYSDK_OFFSET(0x839010)

inline static constexpr unsigned int KLBNJGJDPMP_TypeDefinitionIndex = 17048;

struct alignas(8) KLBNJGJDPMP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLBNJGJDPMP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KLBNJGJDPMP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KLBNJGJDPMP OFPCFLKIIOL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KLBNJGJDPMP CCPFNEJPEPE)
	{
		return ((::KLBNJGJDPMP(*)(::FlatBuffers::ByteBuffer*, ::KLBNJGJDPMP))((::PBYTE)hIl2Cpp + KLBNJGJDPMP_OFPCFLKIIOL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLBNJGJDPMP_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EMJIHFAHDOD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EMJIHFAHDOD&))((::PBYTE)hIl2Cpp + KLBNJGJDPMP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLBNJGJDPMP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::KLBNJGJDPMP OFPCFLKIIOL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KLBNJGJDPMP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KLBNJGJDPMP_OFPCFLKIIOL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::KLBNJGJDPMP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KLBNJGJDPMP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KLBNJGJDPMP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
