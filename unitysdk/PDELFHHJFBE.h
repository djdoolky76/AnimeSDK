#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IOMIDPOAENN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PDELFHHJFBE_BLNMEMLCJHK_1_OFFSET UNITYSDK_OFFSET(0x1D266B60)
#define PDELFHHJFBE_BLNMEMLCJHK_OFFSET UNITYSDK_OFFSET(0x1D266AF0)
#define PDELFHHJFBE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PDELFHHJFBE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PDELFHHJFBE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x899F20)
#define PDELFHHJFBE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PDELFHHJFBE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x899F60)
#define PDELFHHJFBE___INIT_OFFSET UNITYSDK_OFFSET(0x899F00)

inline static constexpr unsigned int PDELFHHJFBE_TypeDefinitionIndex = 14226;

struct alignas(8) PDELFHHJFBE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDELFHHJFBE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PDELFHHJFBE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDELFHHJFBE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::PDELFHHJFBE BLNMEMLCJHK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PDELFHHJFBE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PDELFHHJFBE_BLNMEMLCJHK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::PDELFHHJFBE BLNMEMLCJHK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PDELFHHJFBE CCPFNEJPEPE)
	{
		return ((::PDELFHHJFBE(*)(::FlatBuffers::ByteBuffer*, ::PDELFHHJFBE))((::PBYTE)hIl2Cpp + PDELFHHJFBE_BLNMEMLCJHK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::PDELFHHJFBE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PDELFHHJFBE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PDELFHHJFBE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IOMIDPOAENN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IOMIDPOAENN&))((::PBYTE)hIl2Cpp + PDELFHHJFBE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDELFHHJFBE_IGEMJOIFLJN_OFFSET))(this);
	}
};
