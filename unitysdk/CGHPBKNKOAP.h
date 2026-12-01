#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OOOCMKJAGBH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CGHPBKNKOAP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CGHPBKNKOAP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CGHPBKNKOAP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x814B10)
#define CGHPBKNKOAP_FNODNACAPOK_1_OFFSET UNITYSDK_OFFSET(0x16CEEBD0)
#define CGHPBKNKOAP_FNODNACAPOK_OFFSET UNITYSDK_OFFSET(0x16CEEB60)
#define CGHPBKNKOAP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CGHPBKNKOAP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x814B00)
#define CGHPBKNKOAP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x814AF0)
#define CGHPBKNKOAP___INIT_OFFSET UNITYSDK_OFFSET(0x814AD0)

inline static constexpr unsigned int CGHPBKNKOAP_TypeDefinitionIndex = 15111;

struct alignas(8) CGHPBKNKOAP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGHPBKNKOAP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CGHPBKNKOAP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CGHPBKNKOAP FNODNACAPOK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CGHPBKNKOAP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CGHPBKNKOAP_FNODNACAPOK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGHPBKNKOAP_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CGHPBKNKOAP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::CGHPBKNKOAP FNODNACAPOK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CGHPBKNKOAP CCPFNEJPEPE)
	{
		return ((::CGHPBKNKOAP(*)(::FlatBuffers::ByteBuffer*, ::CGHPBKNKOAP))((::PBYTE)hIl2Cpp + CGHPBKNKOAP_FNODNACAPOK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OOOCMKJAGBH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OOOCMKJAGBH&, ::System::Int32&))((::PBYTE)hIl2Cpp + CGHPBKNKOAP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::CGHPBKNKOAP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CGHPBKNKOAP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CGHPBKNKOAP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OOOCMKJAGBH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OOOCMKJAGBH&))((::PBYTE)hIl2Cpp + CGHPBKNKOAP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
