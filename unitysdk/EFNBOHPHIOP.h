#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EFNBOHPHIOP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EFNBOHPHIOP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7AB7B0)
#define EFNBOHPHIOP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EFNBOHPHIOP_HEKIBJGEGGC_1_OFFSET UNITYSDK_OFFSET(0x145A94A0)
#define EFNBOHPHIOP_HEKIBJGEGGC_OFFSET UNITYSDK_OFFSET(0x145A93E0)
#define EFNBOHPHIOP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7AB7F0)
#define EFNBOHPHIOP___INIT_OFFSET UNITYSDK_OFFSET(0x7AB790)

inline static constexpr unsigned int EFNBOHPHIOP_TypeDefinitionIndex = 14395;

struct alignas(8) EFNBOHPHIOP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFNBOHPHIOP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EFNBOHPHIOP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::EFNBOHPHIOP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EFNBOHPHIOP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EFNBOHPHIOP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::EFNBOHPHIOP HEKIBJGEGGC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EFNBOHPHIOP CCPFNEJPEPE)
	{
		return ((::EFNBOHPHIOP(*)(::FlatBuffers::ByteBuffer*, ::EFNBOHPHIOP))((::PBYTE)hIl2Cpp + EFNBOHPHIOP_HEKIBJGEGGC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFNBOHPHIOP_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFNBOHPHIOP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::EFNBOHPHIOP HEKIBJGEGGC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EFNBOHPHIOP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EFNBOHPHIOP_HEKIBJGEGGC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
