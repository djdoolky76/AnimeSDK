#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KBKBHNDECAL_EDIDABFFNFK_1_OFFSET UNITYSDK_OFFSET(0x182531F0)
#define KBKBHNDECAL_EDIDABFFNFK_OFFSET UNITYSDK_OFFSET(0x18253180)
#define KBKBHNDECAL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KBKBHNDECAL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x849760)
#define KBKBHNDECAL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KBKBHNDECAL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x849750)
#define KBKBHNDECAL___INIT_OFFSET UNITYSDK_OFFSET(0x849730)

inline static constexpr unsigned int KBKBHNDECAL_TypeDefinitionIndex = 11408;

struct alignas(8) KBKBHNDECAL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBKBHNDECAL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBKBHNDECAL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBKBHNDECAL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::KBKBHNDECAL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KBKBHNDECAL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBKBHNDECAL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KBKBHNDECAL EDIDABFFNFK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KBKBHNDECAL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBKBHNDECAL_EDIDABFFNFK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::KBKBHNDECAL EDIDABFFNFK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KBKBHNDECAL CCPFNEJPEPE)
	{
		return ((::KBKBHNDECAL(*)(::FlatBuffers::ByteBuffer*, ::KBKBHNDECAL))((::PBYTE)hIl2Cpp + KBKBHNDECAL_EDIDABFFNFK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBKBHNDECAL_ELHEGLOJKPK_OFFSET))(this);
	}
};
