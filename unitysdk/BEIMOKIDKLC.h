#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MIOJJLLIKBI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BEIMOKIDKLC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BEIMOKIDKLC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BEIMOKIDKLC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83E320)
#define BEIMOKIDKLC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BEIMOKIDKLC_HGDNDBJFKIL_1_OFFSET UNITYSDK_OFFSET(0x17F795E0)
#define BEIMOKIDKLC_HGDNDBJFKIL_OFFSET UNITYSDK_OFFSET(0x17F79570)
#define BEIMOKIDKLC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83E310)
#define BEIMOKIDKLC___INIT_OFFSET UNITYSDK_OFFSET(0x83E2F0)

inline static constexpr unsigned int BEIMOKIDKLC_TypeDefinitionIndex = 10757;

struct alignas(8) BEIMOKIDKLC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEIMOKIDKLC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BEIMOKIDKLC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::BEIMOKIDKLC HGDNDBJFKIL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BEIMOKIDKLC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BEIMOKIDKLC_HGDNDBJFKIL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MIOJJLLIKBI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MIOJJLLIKBI&))((::PBYTE)hIl2Cpp + BEIMOKIDKLC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEIMOKIDKLC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BEIMOKIDKLC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::BEIMOKIDKLC HGDNDBJFKIL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BEIMOKIDKLC CCPFNEJPEPE)
	{
		return ((::BEIMOKIDKLC(*)(::FlatBuffers::ByteBuffer*, ::BEIMOKIDKLC))((::PBYTE)hIl2Cpp + BEIMOKIDKLC_HGDNDBJFKIL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::BEIMOKIDKLC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BEIMOKIDKLC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BEIMOKIDKLC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
