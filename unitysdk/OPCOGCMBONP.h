#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OPCOGCMBONP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OPCOGCMBONP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x94ED60)
#define OPCOGCMBONP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OPCOGCMBONP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x94ED50)
#define OPCOGCMBONP_MMDALENHGEJ_1_OFFSET UNITYSDK_OFFSET(0x1F15C610)
#define OPCOGCMBONP_MMDALENHGEJ_OFFSET UNITYSDK_OFFSET(0x1F15C570)
#define OPCOGCMBONP___INIT_OFFSET UNITYSDK_OFFSET(0x94ED30)

inline static constexpr unsigned int OPCOGCMBONP_TypeDefinitionIndex = 13242;

struct alignas(8) OPCOGCMBONP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPCOGCMBONP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OPCOGCMBONP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPCOGCMBONP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::OPCOGCMBONP MMDALENHGEJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OPCOGCMBONP CCPFNEJPEPE)
	{
		return ((::OPCOGCMBONP(*)(::FlatBuffers::ByteBuffer*, ::OPCOGCMBONP))((::PBYTE)hIl2Cpp + OPCOGCMBONP_MMDALENHGEJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::OPCOGCMBONP MMDALENHGEJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OPCOGCMBONP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OPCOGCMBONP_MMDALENHGEJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::OPCOGCMBONP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OPCOGCMBONP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OPCOGCMBONP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPCOGCMBONP_ELHEGLOJKPK_OFFSET))(this);
	}
};
