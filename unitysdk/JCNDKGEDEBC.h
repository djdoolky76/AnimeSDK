#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JCNDKGEDEBC_AOAKDCHHBKH_1_OFFSET UNITYSDK_OFFSET(0x1890A9D0)
#define JCNDKGEDEBC_AOAKDCHHBKH_OFFSET UNITYSDK_OFFSET(0x1890A960)
#define JCNDKGEDEBC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JCNDKGEDEBC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x852910)
#define JCNDKGEDEBC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JCNDKGEDEBC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x852950)
#define JCNDKGEDEBC___INIT_OFFSET UNITYSDK_OFFSET(0x8528F0)

inline static constexpr unsigned int JCNDKGEDEBC_TypeDefinitionIndex = 14490;

struct alignas(8) JCNDKGEDEBC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCNDKGEDEBC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JCNDKGEDEBC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCNDKGEDEBC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::JCNDKGEDEBC AOAKDCHHBKH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JCNDKGEDEBC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JCNDKGEDEBC_AOAKDCHHBKH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::JCNDKGEDEBC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JCNDKGEDEBC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JCNDKGEDEBC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::JCNDKGEDEBC AOAKDCHHBKH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JCNDKGEDEBC CCPFNEJPEPE)
	{
		return ((::JCNDKGEDEBC(*)(::FlatBuffers::ByteBuffer*, ::JCNDKGEDEBC))((::PBYTE)hIl2Cpp + JCNDKGEDEBC_AOAKDCHHBKH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCNDKGEDEBC_IGEMJOIFLJN_OFFSET))(this);
	}
};
