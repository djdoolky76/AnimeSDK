#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GINEMJLMINF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OGDPAMDLKNB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OGDPAMDLKNB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OGDPAMDLKNB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x92C5A0)
#define OGDPAMDLKNB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OGDPAMDLKNB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x92C5E0)
#define OGDPAMDLKNB_ILDHPIIIPNP_1_OFFSET UNITYSDK_OFFSET(0x1E791FC0)
#define OGDPAMDLKNB_ILDHPIIIPNP_OFFSET UNITYSDK_OFFSET(0x1E791F50)
#define OGDPAMDLKNB___INIT_OFFSET UNITYSDK_OFFSET(0x92C580)

inline static constexpr unsigned int OGDPAMDLKNB_TypeDefinitionIndex = 10938;

struct alignas(8) OGDPAMDLKNB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGDPAMDLKNB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OGDPAMDLKNB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGDPAMDLKNB_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::OGDPAMDLKNB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OGDPAMDLKNB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OGDPAMDLKNB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GINEMJLMINF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GINEMJLMINF&))((::PBYTE)hIl2Cpp + OGDPAMDLKNB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::OGDPAMDLKNB ILDHPIIIPNP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OGDPAMDLKNB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OGDPAMDLKNB_ILDHPIIIPNP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::OGDPAMDLKNB ILDHPIIIPNP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OGDPAMDLKNB CCPFNEJPEPE)
	{
		return ((::OGDPAMDLKNB(*)(::FlatBuffers::ByteBuffer*, ::OGDPAMDLKNB))((::PBYTE)hIl2Cpp + OGDPAMDLKNB_ILDHPIIIPNP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGDPAMDLKNB_IGEMJOIFLJN_OFFSET))(this);
	}
};
