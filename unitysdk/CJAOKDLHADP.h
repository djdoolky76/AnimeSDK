#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NMKHFLMDDNE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CJAOKDLHADP_EANBFPMHLHF_1_OFFSET UNITYSDK_OFFSET(0x190278C0)
#define CJAOKDLHADP_EANBFPMHLHF_OFFSET UNITYSDK_OFFSET(0x19027850)
#define CJAOKDLHADP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CJAOKDLHADP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CJAOKDLHADP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8637B0)
#define CJAOKDLHADP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CJAOKDLHADP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8637F0)
#define CJAOKDLHADP___INIT_OFFSET UNITYSDK_OFFSET(0x863790)

inline static constexpr unsigned int CJAOKDLHADP_TypeDefinitionIndex = 14487;

struct alignas(8) CJAOKDLHADP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJAOKDLHADP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CJAOKDLHADP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CJAOKDLHADP EANBFPMHLHF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CJAOKDLHADP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CJAOKDLHADP_EANBFPMHLHF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::CJAOKDLHADP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CJAOKDLHADP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CJAOKDLHADP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NMKHFLMDDNE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NMKHFLMDDNE&))((::PBYTE)hIl2Cpp + CJAOKDLHADP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::CJAOKDLHADP EANBFPMHLHF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CJAOKDLHADP CCPFNEJPEPE)
	{
		return ((::CJAOKDLHADP(*)(::FlatBuffers::ByteBuffer*, ::CJAOKDLHADP))((::PBYTE)hIl2Cpp + CJAOKDLHADP_EANBFPMHLHF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJAOKDLHADP_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJAOKDLHADP_IGEMJOIFLJN_OFFSET))(this);
	}
};
