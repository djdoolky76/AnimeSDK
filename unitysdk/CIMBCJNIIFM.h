#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GGLACJBOEPL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CIMBCJNIIFM_AIMDMLBBBPK_1_OFFSET UNITYSDK_OFFSET(0x174E2CD0)
#define CIMBCJNIIFM_AIMDMLBBBPK_OFFSET UNITYSDK_OFFSET(0x174E2C10)
#define CIMBCJNIIFM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CIMBCJNIIFM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CIMBCJNIIFM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x825110)
#define CIMBCJNIIFM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CIMBCJNIIFM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x825150)
#define CIMBCJNIIFM___INIT_OFFSET UNITYSDK_OFFSET(0x8250F0)

inline static constexpr unsigned int CIMBCJNIIFM_TypeDefinitionIndex = 16833;

struct alignas(8) CIMBCJNIIFM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIMBCJNIIFM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIMBCJNIIFM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GGLACJBOEPL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GGLACJBOEPL&))((::PBYTE)hIl2Cpp + CIMBCJNIIFM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::CIMBCJNIIFM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CIMBCJNIIFM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIMBCJNIIFM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CIMBCJNIIFM AIMDMLBBBPK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CIMBCJNIIFM CCPFNEJPEPE)
	{
		return ((::CIMBCJNIIFM(*)(::FlatBuffers::ByteBuffer*, ::CIMBCJNIIFM))((::PBYTE)hIl2Cpp + CIMBCJNIIFM_AIMDMLBBBPK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIMBCJNIIFM_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIMBCJNIIFM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::CIMBCJNIIFM AIMDMLBBBPK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CIMBCJNIIFM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIMBCJNIIFM_AIMDMLBBBPK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
