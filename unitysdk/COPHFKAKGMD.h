#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HAHPDGGGMNM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define COPHFKAKGMD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define COPHFKAKGMD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define COPHFKAKGMD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8252A0)
#define COPHFKAKGMD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define COPHFKAKGMD_HEKBJAPLFGI_1_OFFSET UNITYSDK_OFFSET(0x174E5860)
#define COPHFKAKGMD_HEKBJAPLFGI_OFFSET UNITYSDK_OFFSET(0x174E57A0)
#define COPHFKAKGMD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8252E0)
#define COPHFKAKGMD___INIT_OFFSET UNITYSDK_OFFSET(0x825280)

inline static constexpr unsigned int COPHFKAKGMD_TypeDefinitionIndex = 9773;

struct alignas(8) COPHFKAKGMD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + COPHFKAKGMD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COPHFKAKGMD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::COPHFKAKGMD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::COPHFKAKGMD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COPHFKAKGMD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HAHPDGGGMNM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HAHPDGGGMNM&))((::PBYTE)hIl2Cpp + COPHFKAKGMD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::COPHFKAKGMD HEKBJAPLFGI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::COPHFKAKGMD CCPFNEJPEPE)
	{
		return ((::COPHFKAKGMD(*)(::FlatBuffers::ByteBuffer*, ::COPHFKAKGMD))((::PBYTE)hIl2Cpp + COPHFKAKGMD_HEKBJAPLFGI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + COPHFKAKGMD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::COPHFKAKGMD HEKBJAPLFGI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::COPHFKAKGMD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COPHFKAKGMD_HEKBJAPLFGI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + COPHFKAKGMD_ELHEGLOJKPK_OFFSET))(this);
	}
};
