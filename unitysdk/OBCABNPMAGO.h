#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OLGKHGALMGD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OBCABNPMAGO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OBCABNPMAGO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OBCABNPMAGO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A4690)
#define OBCABNPMAGO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OBCABNPMAGO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A46D0)
#define OBCABNPMAGO_JIIHNKEFJNL_1_OFFSET UNITYSDK_OFFSET(0x1DA21730)
#define OBCABNPMAGO_JIIHNKEFJNL_OFFSET UNITYSDK_OFFSET(0x1DA215A0)
#define OBCABNPMAGO___INIT_OFFSET UNITYSDK_OFFSET(0x8A4670)

inline static constexpr unsigned int OBCABNPMAGO_TypeDefinitionIndex = 9262;

struct alignas(8) OBCABNPMAGO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBCABNPMAGO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBCABNPMAGO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::OBCABNPMAGO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OBCABNPMAGO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBCABNPMAGO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OBCABNPMAGO JIIHNKEFJNL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OBCABNPMAGO CCPFNEJPEPE)
	{
		return ((::OBCABNPMAGO(*)(::FlatBuffers::ByteBuffer*, ::OBCABNPMAGO))((::PBYTE)hIl2Cpp + OBCABNPMAGO_JIIHNKEFJNL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OLGKHGALMGD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OLGKHGALMGD&))((::PBYTE)hIl2Cpp + OBCABNPMAGO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBCABNPMAGO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::OBCABNPMAGO JIIHNKEFJNL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OBCABNPMAGO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBCABNPMAGO_JIIHNKEFJNL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBCABNPMAGO_ELHEGLOJKPK_OFFSET))(this);
	}
};
