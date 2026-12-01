#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BPINFNBIBCO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JMDMEIKIGJL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JMDMEIKIGJL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JMDMEIKIGJL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x85D240)
#define JMDMEIKIGJL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JMDMEIKIGJL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x85D280)
#define JMDMEIKIGJL_PJCBKFPMJDJ_1_OFFSET UNITYSDK_OFFSET(0x18D53D30)
#define JMDMEIKIGJL_PJCBKFPMJDJ_OFFSET UNITYSDK_OFFSET(0x18D53BF0)
#define JMDMEIKIGJL___INIT_OFFSET UNITYSDK_OFFSET(0x85D220)

inline static constexpr unsigned int JMDMEIKIGJL_TypeDefinitionIndex = 16063;

struct alignas(8) JMDMEIKIGJL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMDMEIKIGJL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JMDMEIKIGJL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMDMEIKIGJL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::JMDMEIKIGJL PJCBKFPMJDJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JMDMEIKIGJL CCPFNEJPEPE)
	{
		return ((::JMDMEIKIGJL(*)(::FlatBuffers::ByteBuffer*, ::JMDMEIKIGJL))((::PBYTE)hIl2Cpp + JMDMEIKIGJL_PJCBKFPMJDJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BPINFNBIBCO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BPINFNBIBCO&))((::PBYTE)hIl2Cpp + JMDMEIKIGJL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::JMDMEIKIGJL PJCBKFPMJDJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JMDMEIKIGJL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JMDMEIKIGJL_PJCBKFPMJDJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::JMDMEIKIGJL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JMDMEIKIGJL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JMDMEIKIGJL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMDMEIKIGJL_IGEMJOIFLJN_OFFSET))(this);
	}
};
