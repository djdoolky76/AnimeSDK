#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BIGFGLPPFCM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KDGKEIDIOJO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KDGKEIDIOJO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KDGKEIDIOJO_FCPJFIAMDIJ_1_OFFSET UNITYSDK_OFFSET(0x14573890)
#define KDGKEIDIOJO_FCPJFIAMDIJ_OFFSET UNITYSDK_OFFSET(0x14573830)
#define KDGKEIDIOJO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A9660)
#define KDGKEIDIOJO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KDGKEIDIOJO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A96A0)
#define KDGKEIDIOJO___INIT_OFFSET UNITYSDK_OFFSET(0x7A9640)

inline static constexpr unsigned int KDGKEIDIOJO_TypeDefinitionIndex = 17296;

struct alignas(8) KDGKEIDIOJO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDGKEIDIOJO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KDGKEIDIOJO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KDGKEIDIOJO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::KDGKEIDIOJO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KDGKEIDIOJO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KDGKEIDIOJO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KDGKEIDIOJO FCPJFIAMDIJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KDGKEIDIOJO CCPFNEJPEPE)
	{
		return ((::KDGKEIDIOJO(*)(::FlatBuffers::ByteBuffer*, ::KDGKEIDIOJO))((::PBYTE)hIl2Cpp + KDGKEIDIOJO_FCPJFIAMDIJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::KDGKEIDIOJO FCPJFIAMDIJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KDGKEIDIOJO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KDGKEIDIOJO_FCPJFIAMDIJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDGKEIDIOJO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BIGFGLPPFCM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BIGFGLPPFCM&))((::PBYTE)hIl2Cpp + KDGKEIDIOJO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
