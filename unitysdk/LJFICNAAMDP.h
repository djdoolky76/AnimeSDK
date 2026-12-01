#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LJFICNAAMDP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LJFICNAAMDP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8395E0)
#define LJFICNAAMDP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LJFICNAAMDP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8395D0)
#define LJFICNAAMDP_PBFCOKPMLLI_1_OFFSET UNITYSDK_OFFSET(0x17C4A6F0)
#define LJFICNAAMDP_PBFCOKPMLLI_OFFSET UNITYSDK_OFFSET(0x17C4A650)
#define LJFICNAAMDP___INIT_OFFSET UNITYSDK_OFFSET(0x8395B0)

inline static constexpr unsigned int LJFICNAAMDP_TypeDefinitionIndex = 17685;

struct alignas(8) LJFICNAAMDP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJFICNAAMDP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LJFICNAAMDP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJFICNAAMDP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::LJFICNAAMDP PBFCOKPMLLI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LJFICNAAMDP CCPFNEJPEPE)
	{
		return ((::LJFICNAAMDP(*)(::FlatBuffers::ByteBuffer*, ::LJFICNAAMDP))((::PBYTE)hIl2Cpp + LJFICNAAMDP_PBFCOKPMLLI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJFICNAAMDP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::LJFICNAAMDP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LJFICNAAMDP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LJFICNAAMDP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::LJFICNAAMDP PBFCOKPMLLI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LJFICNAAMDP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LJFICNAAMDP_PBFCOKPMLLI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
