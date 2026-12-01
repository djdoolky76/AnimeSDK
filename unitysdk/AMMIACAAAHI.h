#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JMIHMCCAJJO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AMMIACAAAHI_DHEIBJEGMMP_1_OFFSET UNITYSDK_OFFSET(0x185E8E20)
#define AMMIACAAAHI_DHEIBJEGMMP_OFFSET UNITYSDK_OFFSET(0x185E8DB0)
#define AMMIACAAAHI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AMMIACAAAHI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AMMIACAAAHI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84E260)
#define AMMIACAAAHI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AMMIACAAAHI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84E2A0)
#define AMMIACAAAHI___INIT_OFFSET UNITYSDK_OFFSET(0x84E240)

inline static constexpr unsigned int AMMIACAAAHI_TypeDefinitionIndex = 16983;

struct alignas(8) AMMIACAAAHI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMMIACAAAHI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AMMIACAAAHI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::AMMIACAAAHI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AMMIACAAAHI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AMMIACAAAHI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMMIACAAAHI_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMMIACAAAHI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::AMMIACAAAHI DHEIBJEGMMP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AMMIACAAAHI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AMMIACAAAHI_DHEIBJEGMMP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::AMMIACAAAHI DHEIBJEGMMP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AMMIACAAAHI CCPFNEJPEPE)
	{
		return ((::AMMIACAAAHI(*)(::FlatBuffers::ByteBuffer*, ::AMMIACAAAHI))((::PBYTE)hIl2Cpp + AMMIACAAAHI_DHEIBJEGMMP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JMIHMCCAJJO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JMIHMCCAJJO&))((::PBYTE)hIl2Cpp + AMMIACAAAHI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
