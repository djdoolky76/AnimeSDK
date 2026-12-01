#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OFPPDMDEKJJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OJFHBFEAEKM_AEBAIALGHPK_1_OFFSET UNITYSDK_OFFSET(0x1AB8DA80)
#define OJFHBFEAEKM_AEBAIALGHPK_OFFSET UNITYSDK_OFFSET(0x1AB8DA10)
#define OJFHBFEAEKM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OJFHBFEAEKM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OJFHBFEAEKM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87F430)
#define OJFHBFEAEKM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OJFHBFEAEKM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87F420)
#define OJFHBFEAEKM___INIT_OFFSET UNITYSDK_OFFSET(0x87F400)

inline static constexpr unsigned int OJFHBFEAEKM_TypeDefinitionIndex = 16097;

struct alignas(8) OJFHBFEAEKM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFHBFEAEKM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OJFHBFEAEKM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::OJFHBFEAEKM AEBAIALGHPK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OJFHBFEAEKM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OJFHBFEAEKM_AEBAIALGHPK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFHBFEAEKM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::OJFHBFEAEKM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OJFHBFEAEKM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OJFHBFEAEKM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFHBFEAEKM_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OFPPDMDEKJJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OFPPDMDEKJJ&))((::PBYTE)hIl2Cpp + OJFHBFEAEKM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::OJFHBFEAEKM AEBAIALGHPK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OJFHBFEAEKM CCPFNEJPEPE)
	{
		return ((::OJFHBFEAEKM(*)(::FlatBuffers::ByteBuffer*, ::OJFHBFEAEKM))((::PBYTE)hIl2Cpp + OJFHBFEAEKM_AEBAIALGHPK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
