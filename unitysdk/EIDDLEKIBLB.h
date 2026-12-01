#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LMMCEPJLEMM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EIDDLEKIBLB_APIMBOMLJDJ_1_OFFSET UNITYSDK_OFFSET(0x152A07A0)
#define EIDDLEKIBLB_APIMBOMLJDJ_OFFSET UNITYSDK_OFFSET(0x152A0730)
#define EIDDLEKIBLB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EIDDLEKIBLB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EIDDLEKIBLB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D3160)
#define EIDDLEKIBLB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EIDDLEKIBLB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D3140)
#define EIDDLEKIBLB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D3150)
#define EIDDLEKIBLB___INIT_OFFSET UNITYSDK_OFFSET(0x7D3120)

inline static constexpr unsigned int EIDDLEKIBLB_TypeDefinitionIndex = 13957;

struct alignas(8) EIDDLEKIBLB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIDDLEKIBLB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EIDDLEKIBLB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LMMCEPJLEMM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LMMCEPJLEMM&, ::System::Int32&))((::PBYTE)hIl2Cpp + EIDDLEKIBLB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LMMCEPJLEMM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LMMCEPJLEMM&))((::PBYTE)hIl2Cpp + EIDDLEKIBLB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::EIDDLEKIBLB APIMBOMLJDJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EIDDLEKIBLB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EIDDLEKIBLB_APIMBOMLJDJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::EIDDLEKIBLB APIMBOMLJDJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EIDDLEKIBLB CCPFNEJPEPE)
	{
		return ((::EIDDLEKIBLB(*)(::FlatBuffers::ByteBuffer*, ::EIDDLEKIBLB))((::PBYTE)hIl2Cpp + EIDDLEKIBLB_APIMBOMLJDJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIDDLEKIBLB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::EIDDLEKIBLB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EIDDLEKIBLB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EIDDLEKIBLB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EIDDLEKIBLB_ELHEGLOJKPK_OFFSET))(this);
	}
};
