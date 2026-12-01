#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ALGLKNDJFJL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ALGLKNDJFJL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D5D20)
#define ALGLKNDJFJL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ALGLKNDJFJL_HFHFNGPAGCH_1_OFFSET UNITYSDK_OFFSET(0x153360B0)
#define ALGLKNDJFJL_HFHFNGPAGCH_OFFSET UNITYSDK_OFFSET(0x15336040)
#define ALGLKNDJFJL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D5D10)
#define ALGLKNDJFJL___INIT_OFFSET UNITYSDK_OFFSET(0x7D5CF0)

inline static constexpr unsigned int ALGLKNDJFJL_TypeDefinitionIndex = 17042;

struct alignas(8) ALGLKNDJFJL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALGLKNDJFJL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALGLKNDJFJL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::ALGLKNDJFJL HFHFNGPAGCH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ALGLKNDJFJL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALGLKNDJFJL_HFHFNGPAGCH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALGLKNDJFJL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::ALGLKNDJFJL HFHFNGPAGCH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ALGLKNDJFJL CCPFNEJPEPE)
	{
		return ((::ALGLKNDJFJL(*)(::FlatBuffers::ByteBuffer*, ::ALGLKNDJFJL))((::PBYTE)hIl2Cpp + ALGLKNDJFJL_HFHFNGPAGCH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALGLKNDJFJL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::ALGLKNDJFJL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ALGLKNDJFJL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALGLKNDJFJL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
