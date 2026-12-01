#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PLNMIODMMNO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PLNMIODMMNO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0xA27290)
#define PLNMIODMMNO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PLNMIODMMNO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0xA272D0)
#define PLNMIODMMNO_NICKNJKILBA_1_OFFSET UNITYSDK_OFFSET(0x214C88E0)
#define PLNMIODMMNO_NICKNJKILBA_OFFSET UNITYSDK_OFFSET(0x214C8870)
#define PLNMIODMMNO___INIT_OFFSET UNITYSDK_OFFSET(0xA27270)

inline static constexpr unsigned int PLNMIODMMNO_TypeDefinitionIndex = 15490;

struct alignas(8) PLNMIODMMNO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLNMIODMMNO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PLNMIODMMNO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PLNMIODMMNO NICKNJKILBA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PLNMIODMMNO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PLNMIODMMNO_NICKNJKILBA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLNMIODMMNO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::PLNMIODMMNO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PLNMIODMMNO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PLNMIODMMNO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLNMIODMMNO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::PLNMIODMMNO NICKNJKILBA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PLNMIODMMNO CCPFNEJPEPE)
	{
		return ((::PLNMIODMMNO(*)(::FlatBuffers::ByteBuffer*, ::PLNMIODMMNO))((::PBYTE)hIl2Cpp + PLNMIODMMNO_NICKNJKILBA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
