#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CNGHNOFKHLC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OLCILPBMIEB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OLCILPBMIEB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OLCILPBMIEB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8444A0)
#define OLCILPBMIEB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OLCILPBMIEB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x844490)
#define OLCILPBMIEB_OONAGEGIMLH_1_OFFSET UNITYSDK_OFFSET(0x18096760)
#define OLCILPBMIEB_OONAGEGIMLH_OFFSET UNITYSDK_OFFSET(0x180966F0)
#define OLCILPBMIEB___INIT_OFFSET UNITYSDK_OFFSET(0x844470)

inline static constexpr unsigned int OLCILPBMIEB_TypeDefinitionIndex = 13329;

struct alignas(8) OLCILPBMIEB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCILPBMIEB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLCILPBMIEB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CNGHNOFKHLC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CNGHNOFKHLC&))((::PBYTE)hIl2Cpp + OLCILPBMIEB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::OLCILPBMIEB OONAGEGIMLH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OLCILPBMIEB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLCILPBMIEB_OONAGEGIMLH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCILPBMIEB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::OLCILPBMIEB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OLCILPBMIEB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLCILPBMIEB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OLCILPBMIEB OONAGEGIMLH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OLCILPBMIEB CCPFNEJPEPE)
	{
		return ((::OLCILPBMIEB(*)(::FlatBuffers::ByteBuffer*, ::OLCILPBMIEB))((::PBYTE)hIl2Cpp + OLCILPBMIEB_OONAGEGIMLH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCILPBMIEB_ELHEGLOJKPK_OFFSET))(this);
	}
};
