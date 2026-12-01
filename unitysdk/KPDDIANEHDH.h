#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KPDDIANEHDH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KPDDIANEHDH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B7AB0)
#define KPDDIANEHDH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KPDDIANEHDH_GFJEGPFKDCF_1_OFFSET UNITYSDK_OFFSET(0x14973200)
#define KPDDIANEHDH_GFJEGPFKDCF_OFFSET UNITYSDK_OFFSET(0x149539A0)
#define KPDDIANEHDH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B7AA0)
#define KPDDIANEHDH___INIT_OFFSET UNITYSDK_OFFSET(0x7B7A80)

inline static constexpr unsigned int KPDDIANEHDH_TypeDefinitionIndex = 12059;

struct alignas(8) KPDDIANEHDH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPDDIANEHDH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KPDDIANEHDH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPDDIANEHDH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPDDIANEHDH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::KPDDIANEHDH GFJEGPFKDCF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KPDDIANEHDH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KPDDIANEHDH_GFJEGPFKDCF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::KPDDIANEHDH GFJEGPFKDCF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KPDDIANEHDH CCPFNEJPEPE)
	{
		return ((::KPDDIANEHDH(*)(::FlatBuffers::ByteBuffer*, ::KPDDIANEHDH))((::PBYTE)hIl2Cpp + KPDDIANEHDH_GFJEGPFKDCF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::KPDDIANEHDH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KPDDIANEHDH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KPDDIANEHDH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
