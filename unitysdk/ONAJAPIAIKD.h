#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ONAJAPIAIKD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ONAJAPIAIKD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x92D5B0)
#define ONAJAPIAIKD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ONAJAPIAIKD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x92D5F0)
#define ONAJAPIAIKD_ONHBBFOHJNP_1_OFFSET UNITYSDK_OFFSET(0x1E7BE4C0)
#define ONAJAPIAIKD_ONHBBFOHJNP_OFFSET UNITYSDK_OFFSET(0x1E7BE450)
#define ONAJAPIAIKD___INIT_OFFSET UNITYSDK_OFFSET(0x92D590)

inline static constexpr unsigned int ONAJAPIAIKD_TypeDefinitionIndex = 14462;

struct alignas(8) ONAJAPIAIKD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONAJAPIAIKD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONAJAPIAIKD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::ONAJAPIAIKD ONHBBFOHJNP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ONAJAPIAIKD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONAJAPIAIKD_ONHBBFOHJNP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONAJAPIAIKD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::ONAJAPIAIKD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ONAJAPIAIKD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONAJAPIAIKD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONAJAPIAIKD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::ONAJAPIAIKD ONHBBFOHJNP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ONAJAPIAIKD CCPFNEJPEPE)
	{
		return ((::ONAJAPIAIKD(*)(::FlatBuffers::ByteBuffer*, ::ONAJAPIAIKD))((::PBYTE)hIl2Cpp + ONAJAPIAIKD_ONHBBFOHJNP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
