#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ALAENKNDAGH_DDGGEJBPCAN_1_OFFSET UNITYSDK_OFFSET(0x1CF77730)
#define ALAENKNDAGH_DDGGEJBPCAN_OFFSET UNITYSDK_OFFSET(0x1CF776C0)
#define ALAENKNDAGH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ALAENKNDAGH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8957F0)
#define ALAENKNDAGH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ALAENKNDAGH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8957E0)
#define ALAENKNDAGH___INIT_OFFSET UNITYSDK_OFFSET(0x8957C0)

inline static constexpr unsigned int ALAENKNDAGH_TypeDefinitionIndex = 9174;

struct alignas(8) ALAENKNDAGH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALAENKNDAGH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALAENKNDAGH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALAENKNDAGH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALAENKNDAGH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::ALAENKNDAGH DDGGEJBPCAN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ALAENKNDAGH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALAENKNDAGH_DDGGEJBPCAN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::ALAENKNDAGH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ALAENKNDAGH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALAENKNDAGH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::ALAENKNDAGH DDGGEJBPCAN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ALAENKNDAGH CCPFNEJPEPE)
	{
		return ((::ALAENKNDAGH(*)(::FlatBuffers::ByteBuffer*, ::ALAENKNDAGH))((::PBYTE)hIl2Cpp + ALAENKNDAGH_DDGGEJBPCAN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
