#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ENLAGLJKDOJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DFAJLDPNDFP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DFAJLDPNDFP_ELBHPPOBOGH_1_OFFSET UNITYSDK_OFFSET(0x1CF90ED0)
#define DFAJLDPNDFP_ELBHPPOBOGH_OFFSET UNITYSDK_OFFSET(0x1CF90E70)
#define DFAJLDPNDFP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DFAJLDPNDFP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x896680)
#define DFAJLDPNDFP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DFAJLDPNDFP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8966C0)
#define DFAJLDPNDFP___INIT_OFFSET UNITYSDK_OFFSET(0x896660)

inline static constexpr unsigned int DFAJLDPNDFP_TypeDefinitionIndex = 15988;

struct alignas(8) DFAJLDPNDFP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFAJLDPNDFP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFAJLDPNDFP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::DFAJLDPNDFP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DFAJLDPNDFP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFAJLDPNDFP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFAJLDPNDFP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::DFAJLDPNDFP ELBHPPOBOGH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DFAJLDPNDFP CCPFNEJPEPE)
	{
		return ((::DFAJLDPNDFP(*)(::FlatBuffers::ByteBuffer*, ::DFAJLDPNDFP))((::PBYTE)hIl2Cpp + DFAJLDPNDFP_ELBHPPOBOGH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::DFAJLDPNDFP ELBHPPOBOGH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DFAJLDPNDFP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFAJLDPNDFP_ELBHPPOBOGH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ENLAGLJKDOJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ENLAGLJKDOJ&))((::PBYTE)hIl2Cpp + DFAJLDPNDFP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFAJLDPNDFP_IGEMJOIFLJN_OFFSET))(this);
	}
};
