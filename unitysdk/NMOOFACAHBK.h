#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MCLGDBBPCBE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NMOOFACAHBK_AKKCJLHHPEC_1_OFFSET UNITYSDK_OFFSET(0x1EB3D240)
#define NMOOFACAHBK_AKKCJLHHPEC_OFFSET UNITYSDK_OFFSET(0x1EB3CF40)
#define NMOOFACAHBK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NMOOFACAHBK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NMOOFACAHBK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x935650)
#define NMOOFACAHBK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NMOOFACAHBK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x935630)
#define NMOOFACAHBK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x935640)
#define NMOOFACAHBK___INIT_OFFSET UNITYSDK_OFFSET(0x935610)

inline static constexpr unsigned int NMOOFACAHBK_TypeDefinitionIndex = 14811;

struct alignas(8) NMOOFACAHBK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOOFACAHBK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NMOOFACAHBK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NMOOFACAHBK AKKCJLHHPEC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NMOOFACAHBK CCPFNEJPEPE)
	{
		return ((::NMOOFACAHBK(*)(::FlatBuffers::ByteBuffer*, ::NMOOFACAHBK))((::PBYTE)hIl2Cpp + NMOOFACAHBK_AKKCJLHHPEC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MCLGDBBPCBE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MCLGDBBPCBE&))((::PBYTE)hIl2Cpp + NMOOFACAHBK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MCLGDBBPCBE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MCLGDBBPCBE&, ::System::Int32&))((::PBYTE)hIl2Cpp + NMOOFACAHBK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOOFACAHBK_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOOFACAHBK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::NMOOFACAHBK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NMOOFACAHBK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NMOOFACAHBK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NMOOFACAHBK AKKCJLHHPEC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NMOOFACAHBK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NMOOFACAHBK_AKKCJLHHPEC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
