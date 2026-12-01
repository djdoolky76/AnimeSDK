#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HFMEAHOEJGM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EOHJNDHAAIG_EGKFDKPHAAH_1_OFFSET UNITYSDK_OFFSET(0x17F9DFA0)
#define EOHJNDHAAIG_EGKFDKPHAAH_OFFSET UNITYSDK_OFFSET(0x17F9DEA0)
#define EOHJNDHAAIG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EOHJNDHAAIG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EOHJNDHAAIG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83F370)
#define EOHJNDHAAIG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EOHJNDHAAIG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x83F3C0)
#define EOHJNDHAAIG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83F3B0)
#define EOHJNDHAAIG___INIT_OFFSET UNITYSDK_OFFSET(0x83F350)

inline static constexpr unsigned int EOHJNDHAAIG_TypeDefinitionIndex = 10041;

struct alignas(8) EOHJNDHAAIG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOHJNDHAAIG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EOHJNDHAAIG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::EOHJNDHAAIG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EOHJNDHAAIG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EOHJNDHAAIG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOHJNDHAAIG_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOHJNDHAAIG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::EOHJNDHAAIG EGKFDKPHAAH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EOHJNDHAAIG CCPFNEJPEPE)
	{
		return ((::EOHJNDHAAIG(*)(::FlatBuffers::ByteBuffer*, ::EOHJNDHAAIG))((::PBYTE)hIl2Cpp + EOHJNDHAAIG_EGKFDKPHAAH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HFMEAHOEJGM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HFMEAHOEJGM&))((::PBYTE)hIl2Cpp + EOHJNDHAAIG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::EOHJNDHAAIG EGKFDKPHAAH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EOHJNDHAAIG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EOHJNDHAAIG_EGKFDKPHAAH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HFMEAHOEJGM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HFMEAHOEJGM&, ::System::Int32&))((::PBYTE)hIl2Cpp + EOHJNDHAAIG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
