#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PIHHEGMBCJL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EFDNICKFOPB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EFDNICKFOPB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EFDNICKFOPB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D30A0)
#define EFDNICKFOPB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EFDNICKFOPB_HEJEJBKCFBF_1_OFFSET UNITYSDK_OFFSET(0x1529E7D0)
#define EFDNICKFOPB_HEJEJBKCFBF_OFFSET UNITYSDK_OFFSET(0x1529E4D0)
#define EFDNICKFOPB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D3080)
#define EFDNICKFOPB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D3090)
#define EFDNICKFOPB___INIT_OFFSET UNITYSDK_OFFSET(0x7D3060)

inline static constexpr unsigned int EFDNICKFOPB_TypeDefinitionIndex = 13145;

struct alignas(8) EFDNICKFOPB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFDNICKFOPB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EFDNICKFOPB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::EFDNICKFOPB HEJEJBKCFBF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EFDNICKFOPB CCPFNEJPEPE)
	{
		return ((::EFDNICKFOPB(*)(::FlatBuffers::ByteBuffer*, ::EFDNICKFOPB))((::PBYTE)hIl2Cpp + EFDNICKFOPB_HEJEJBKCFBF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PIHHEGMBCJL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PIHHEGMBCJL&, ::System::Int32&))((::PBYTE)hIl2Cpp + EFDNICKFOPB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFDNICKFOPB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::EFDNICKFOPB HEJEJBKCFBF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EFDNICKFOPB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EFDNICKFOPB_HEJEJBKCFBF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFDNICKFOPB_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PIHHEGMBCJL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PIHHEGMBCJL&))((::PBYTE)hIl2Cpp + EFDNICKFOPB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::EFDNICKFOPB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EFDNICKFOPB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EFDNICKFOPB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
