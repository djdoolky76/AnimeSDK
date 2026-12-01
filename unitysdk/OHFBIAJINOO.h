#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OHFBIAJINOO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OHFBIAJINOO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x935980)
#define OHFBIAJINOO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OHFBIAJINOO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x935970)
#define OHFBIAJINOO_JGCHLEJCHCP_1_OFFSET UNITYSDK_OFFSET(0x1EB41910)
#define OHFBIAJINOO_JGCHLEJCHCP_OFFSET UNITYSDK_OFFSET(0x1EB418B0)
#define OHFBIAJINOO___INIT_OFFSET UNITYSDK_OFFSET(0x935950)

inline static constexpr unsigned int OHFBIAJINOO_TypeDefinitionIndex = 12304;

struct alignas(8) OHFBIAJINOO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHFBIAJINOO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OHFBIAJINOO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHFBIAJINOO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::OHFBIAJINOO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OHFBIAJINOO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OHFBIAJINOO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OHFBIAJINOO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::OHFBIAJINOO JGCHLEJCHCP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OHFBIAJINOO CCPFNEJPEPE)
	{
		return ((::OHFBIAJINOO(*)(::FlatBuffers::ByteBuffer*, ::OHFBIAJINOO))((::PBYTE)hIl2Cpp + OHFBIAJINOO_JGCHLEJCHCP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::OHFBIAJINOO JGCHLEJCHCP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OHFBIAJINOO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OHFBIAJINOO_JGCHLEJCHCP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
