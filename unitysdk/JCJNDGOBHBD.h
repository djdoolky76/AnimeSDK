#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JFCNDMAIAAG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JCJNDGOBHBD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JCJNDGOBHBD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JCJNDGOBHBD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8493A0)
#define JCJNDGOBHBD_FLLFNILGLIE_1_OFFSET UNITYSDK_OFFSET(0x18247D20)
#define JCJNDGOBHBD_FLLFNILGLIE_OFFSET UNITYSDK_OFFSET(0x18247C80)
#define JCJNDGOBHBD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JCJNDGOBHBD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x849390)
#define JCJNDGOBHBD___INIT_OFFSET UNITYSDK_OFFSET(0x849370)

inline static constexpr unsigned int JCJNDGOBHBD_TypeDefinitionIndex = 12601;

struct alignas(8) JCJNDGOBHBD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCJNDGOBHBD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JCJNDGOBHBD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JFCNDMAIAAG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JFCNDMAIAAG&))((::PBYTE)hIl2Cpp + JCJNDGOBHBD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::JCJNDGOBHBD FLLFNILGLIE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JCJNDGOBHBD CCPFNEJPEPE)
	{
		return ((::JCJNDGOBHBD(*)(::FlatBuffers::ByteBuffer*, ::JCJNDGOBHBD))((::PBYTE)hIl2Cpp + JCJNDGOBHBD_FLLFNILGLIE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::JCJNDGOBHBD FLLFNILGLIE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JCJNDGOBHBD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JCJNDGOBHBD_FLLFNILGLIE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCJNDGOBHBD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::JCJNDGOBHBD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JCJNDGOBHBD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JCJNDGOBHBD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCJNDGOBHBD_ELHEGLOJKPK_OFFSET))(this);
	}
};
