#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JIHOGLFGGOB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JIHOGLFGGOB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x892EA0)
#define JIHOGLFGGOB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JIHOGLFGGOB_GKGBFPGJIDK_1_OFFSET UNITYSDK_OFFSET(0x1CBA5730)
#define JIHOGLFGGOB_GKGBFPGJIDK_OFFSET UNITYSDK_OFFSET(0x1CBA56D0)
#define JIHOGLFGGOB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x892EE0)
#define JIHOGLFGGOB___INIT_OFFSET UNITYSDK_OFFSET(0x892E80)

inline static constexpr unsigned int JIHOGLFGGOB_TypeDefinitionIndex = 16589;

struct alignas(8) JIHOGLFGGOB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIHOGLFGGOB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JIHOGLFGGOB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::JIHOGLFGGOB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JIHOGLFGGOB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JIHOGLFGGOB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::JIHOGLFGGOB GKGBFPGJIDK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JIHOGLFGGOB CCPFNEJPEPE)
	{
		return ((::JIHOGLFGGOB(*)(::FlatBuffers::ByteBuffer*, ::JIHOGLFGGOB))((::PBYTE)hIl2Cpp + JIHOGLFGGOB_GKGBFPGJIDK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::JIHOGLFGGOB GKGBFPGJIDK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JIHOGLFGGOB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JIHOGLFGGOB_GKGBFPGJIDK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIHOGLFGGOB_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIHOGLFGGOB_ELHEGLOJKPK_OFFSET))(this);
	}
};
