#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NGJEIHGKBCA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NGJEIHGKBCA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A2410)
#define NGJEIHGKBCA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NGJEIHGKBCA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A2400)
#define NGJEIHGKBCA_JMMHGIOJILK_1_OFFSET UNITYSDK_OFFSET(0x1D9056E0)
#define NGJEIHGKBCA_JMMHGIOJILK_OFFSET UNITYSDK_OFFSET(0x1D905640)
#define NGJEIHGKBCA___INIT_OFFSET UNITYSDK_OFFSET(0x8A23E0)

inline static constexpr unsigned int NGJEIHGKBCA_TypeDefinitionIndex = 12567;

struct alignas(8) NGJEIHGKBCA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGJEIHGKBCA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NGJEIHGKBCA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGJEIHGKBCA_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGJEIHGKBCA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::NGJEIHGKBCA JMMHGIOJILK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NGJEIHGKBCA CCPFNEJPEPE)
	{
		return ((::NGJEIHGKBCA(*)(::FlatBuffers::ByteBuffer*, ::NGJEIHGKBCA))((::PBYTE)hIl2Cpp + NGJEIHGKBCA_JMMHGIOJILK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::NGJEIHGKBCA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NGJEIHGKBCA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NGJEIHGKBCA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NGJEIHGKBCA JMMHGIOJILK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NGJEIHGKBCA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NGJEIHGKBCA_JMMHGIOJILK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
