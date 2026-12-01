#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LHNJCNOIEAG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LKGLLLPEKNA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LKGLLLPEKNA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LKGLLLPEKNA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82A760)
#define LKGLLLPEKNA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LKGLLLPEKNA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82A7A0)
#define LKGLLLPEKNA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82A7B0)
#define LKGLLLPEKNA_NAJMLOFGFHJ_1_OFFSET UNITYSDK_OFFSET(0x17729090)
#define LKGLLLPEKNA_NAJMLOFGFHJ_OFFSET UNITYSDK_OFFSET(0x17729020)
#define LKGLLLPEKNA___INIT_OFFSET UNITYSDK_OFFSET(0x82A740)

inline static constexpr unsigned int LKGLLLPEKNA_TypeDefinitionIndex = 13128;

struct alignas(8) LKGLLLPEKNA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGLLLPEKNA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LKGLLLPEKNA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGLLLPEKNA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::LKGLLLPEKNA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LKGLLLPEKNA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LKGLLLPEKNA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::LKGLLLPEKNA NAJMLOFGFHJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LKGLLLPEKNA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LKGLLLPEKNA_NAJMLOFGFHJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::LKGLLLPEKNA NAJMLOFGFHJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LKGLLLPEKNA CCPFNEJPEPE)
	{
		return ((::LKGLLLPEKNA(*)(::FlatBuffers::ByteBuffer*, ::LKGLLLPEKNA))((::PBYTE)hIl2Cpp + LKGLLLPEKNA_NAJMLOFGFHJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LHNJCNOIEAG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LHNJCNOIEAG&))((::PBYTE)hIl2Cpp + LKGLLLPEKNA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LHNJCNOIEAG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LHNJCNOIEAG&, ::System::Int32&))((::PBYTE)hIl2Cpp + LKGLLLPEKNA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGLLLPEKNA_IGEMJOIFLJN_OFFSET))(this);
	}
};
