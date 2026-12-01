#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BINEGEEJBBN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OEFGDPGLPLK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OEFGDPGLPLK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OEFGDPGLPLK_FCCJGKODLIO_1_OFFSET UNITYSDK_OFFSET(0x1F1553D0)
#define OEFGDPGLPLK_FCCJGKODLIO_OFFSET UNITYSDK_OFFSET(0x1F155330)
#define OEFGDPGLPLK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x94E710)
#define OEFGDPGLPLK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OEFGDPGLPLK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x94E700)
#define OEFGDPGLPLK___INIT_OFFSET UNITYSDK_OFFSET(0x94E6E0)

inline static constexpr unsigned int OEFGDPGLPLK_TypeDefinitionIndex = 16014;

struct alignas(8) OEFGDPGLPLK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEFGDPGLPLK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEFGDPGLPLK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BINEGEEJBBN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BINEGEEJBBN&))((::PBYTE)hIl2Cpp + OEFGDPGLPLK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEFGDPGLPLK_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEFGDPGLPLK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::OEFGDPGLPLK FCCJGKODLIO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OEFGDPGLPLK CCPFNEJPEPE)
	{
		return ((::OEFGDPGLPLK(*)(::FlatBuffers::ByteBuffer*, ::OEFGDPGLPLK))((::PBYTE)hIl2Cpp + OEFGDPGLPLK_FCCJGKODLIO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::OEFGDPGLPLK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OEFGDPGLPLK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEFGDPGLPLK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OEFGDPGLPLK FCCJGKODLIO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OEFGDPGLPLK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEFGDPGLPLK_FCCJGKODLIO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
