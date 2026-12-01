#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HAGKJBHKIJO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GHJHJCPADKE_CMCNHOLDIHF_1_OFFSET UNITYSDK_OFFSET(0x149464F0)
#define GHJHJCPADKE_CMCNHOLDIHF_OFFSET UNITYSDK_OFFSET(0x149463F0)
#define GHJHJCPADKE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GHJHJCPADKE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GHJHJCPADKE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B6430)
#define GHJHJCPADKE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GHJHJCPADKE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B6420)
#define GHJHJCPADKE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B6410)
#define GHJHJCPADKE___INIT_OFFSET UNITYSDK_OFFSET(0x7B63F0)

inline static constexpr unsigned int GHJHJCPADKE_TypeDefinitionIndex = 13629;

struct alignas(8) GHJHJCPADKE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHJHJCPADKE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GHJHJCPADKE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::GHJHJCPADKE CMCNHOLDIHF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GHJHJCPADKE CCPFNEJPEPE)
	{
		return ((::GHJHJCPADKE(*)(::FlatBuffers::ByteBuffer*, ::GHJHJCPADKE))((::PBYTE)hIl2Cpp + GHJHJCPADKE_CMCNHOLDIHF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHJHJCPADKE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::GHJHJCPADKE CMCNHOLDIHF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GHJHJCPADKE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GHJHJCPADKE_CMCNHOLDIHF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHJHJCPADKE_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HAGKJBHKIJO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HAGKJBHKIJO&))((::PBYTE)hIl2Cpp + GHJHJCPADKE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HAGKJBHKIJO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HAGKJBHKIJO&, ::System::Int32&))((::PBYTE)hIl2Cpp + GHJHJCPADKE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::GHJHJCPADKE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GHJHJCPADKE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GHJHJCPADKE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
