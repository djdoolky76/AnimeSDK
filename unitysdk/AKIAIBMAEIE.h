#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PPCKOIFLJBB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AKIAIBMAEIE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AKIAIBMAEIE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AKIAIBMAEIE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x830410)
#define AKIAIBMAEIE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AKIAIBMAEIE_GIGNJNGNPMM_1_OFFSET UNITYSDK_OFFSET(0x17955680)
#define AKIAIBMAEIE_GIGNJNGNPMM_OFFSET UNITYSDK_OFFSET(0x17955620)
#define AKIAIBMAEIE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x830450)
#define AKIAIBMAEIE___INIT_OFFSET UNITYSDK_OFFSET(0x8303F0)

inline static constexpr unsigned int AKIAIBMAEIE_TypeDefinitionIndex = 12787;

struct alignas(8) AKIAIBMAEIE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKIAIBMAEIE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKIAIBMAEIE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKIAIBMAEIE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::AKIAIBMAEIE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AKIAIBMAEIE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKIAIBMAEIE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKIAIBMAEIE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::AKIAIBMAEIE GIGNJNGNPMM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AKIAIBMAEIE CCPFNEJPEPE)
	{
		return ((::AKIAIBMAEIE(*)(::FlatBuffers::ByteBuffer*, ::AKIAIBMAEIE))((::PBYTE)hIl2Cpp + AKIAIBMAEIE_GIGNJNGNPMM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::AKIAIBMAEIE GIGNJNGNPMM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AKIAIBMAEIE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKIAIBMAEIE_GIGNJNGNPMM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PPCKOIFLJBB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PPCKOIFLJBB&))((::PBYTE)hIl2Cpp + AKIAIBMAEIE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
