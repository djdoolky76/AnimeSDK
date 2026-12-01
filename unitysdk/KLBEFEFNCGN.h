#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BKMJGOBOBEP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KLBEFEFNCGN_BPMIBKMHABI_1_OFFSET UNITYSDK_OFFSET(0x1891BC50)
#define KLBEFEFNCGN_BPMIBKMHABI_OFFSET UNITYSDK_OFFSET(0x1891BBF0)
#define KLBEFEFNCGN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KLBEFEFNCGN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KLBEFEFNCGN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x852FC0)
#define KLBEFEFNCGN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KLBEFEFNCGN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x853000)
#define KLBEFEFNCGN___INIT_OFFSET UNITYSDK_OFFSET(0x852FA0)

inline static constexpr unsigned int KLBEFEFNCGN_TypeDefinitionIndex = 12287;

struct alignas(8) KLBEFEFNCGN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLBEFEFNCGN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KLBEFEFNCGN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::KLBEFEFNCGN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KLBEFEFNCGN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KLBEFEFNCGN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLBEFEFNCGN_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLBEFEFNCGN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::KLBEFEFNCGN BPMIBKMHABI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KLBEFEFNCGN CCPFNEJPEPE)
	{
		return ((::KLBEFEFNCGN(*)(::FlatBuffers::ByteBuffer*, ::KLBEFEFNCGN))((::PBYTE)hIl2Cpp + KLBEFEFNCGN_BPMIBKMHABI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::KLBEFEFNCGN BPMIBKMHABI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KLBEFEFNCGN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KLBEFEFNCGN_BPMIBKMHABI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BKMJGOBOBEP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BKMJGOBOBEP&))((::PBYTE)hIl2Cpp + KLBEFEFNCGN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
