#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PLNMMNHDCJL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EPGKHJKLOMI_EFJMNNHEPFB_1_OFFSET UNITYSDK_OFFSET(0x1935C360)
#define EPGKHJKLOMI_EFJMNNHEPFB_OFFSET UNITYSDK_OFFSET(0x1935C2F0)
#define EPGKHJKLOMI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EPGKHJKLOMI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EPGKHJKLOMI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86F3F0)
#define EPGKHJKLOMI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EPGKHJKLOMI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86F430)
#define EPGKHJKLOMI___INIT_OFFSET UNITYSDK_OFFSET(0x86F3D0)

inline static constexpr unsigned int EPGKHJKLOMI_TypeDefinitionIndex = 12021;

struct alignas(8) EPGKHJKLOMI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPGKHJKLOMI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EPGKHJKLOMI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::EPGKHJKLOMI EFJMNNHEPFB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EPGKHJKLOMI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EPGKHJKLOMI_EFJMNNHEPFB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::EPGKHJKLOMI EFJMNNHEPFB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EPGKHJKLOMI CCPFNEJPEPE)
	{
		return ((::EPGKHJKLOMI(*)(::FlatBuffers::ByteBuffer*, ::EPGKHJKLOMI))((::PBYTE)hIl2Cpp + EPGKHJKLOMI_EFJMNNHEPFB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EPGKHJKLOMI_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PLNMMNHDCJL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PLNMMNHDCJL&))((::PBYTE)hIl2Cpp + EPGKHJKLOMI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::EPGKHJKLOMI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EPGKHJKLOMI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EPGKHJKLOMI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPGKHJKLOMI_IGEMJOIFLJN_OFFSET))(this);
	}
};
