#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AIDPECBPPPD_ALLEFEONEGF_1_OFFSET UNITYSDK_OFFSET(0x185E67D0)
#define AIDPECBPPPD_ALLEFEONEGF_OFFSET UNITYSDK_OFFSET(0x185E6760)
#define AIDPECBPPPD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AIDPECBPPPD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84E090)
#define AIDPECBPPPD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AIDPECBPPPD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84E0D0)
#define AIDPECBPPPD___INIT_OFFSET UNITYSDK_OFFSET(0x84E070)

inline static constexpr unsigned int AIDPECBPPPD_TypeDefinitionIndex = 9253;

struct alignas(8) AIDPECBPPPD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIDPECBPPPD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AIDPECBPPPD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AIDPECBPPPD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::AIDPECBPPPD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AIDPECBPPPD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AIDPECBPPPD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIDPECBPPPD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::AIDPECBPPPD ALLEFEONEGF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AIDPECBPPPD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AIDPECBPPPD_ALLEFEONEGF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::AIDPECBPPPD ALLEFEONEGF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AIDPECBPPPD CCPFNEJPEPE)
	{
		return ((::AIDPECBPPPD(*)(::FlatBuffers::ByteBuffer*, ::AIDPECBPPPD))((::PBYTE)hIl2Cpp + AIDPECBPPPD_ALLEFEONEGF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
