#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CNHBPNCECJG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OEOOGMPKOJK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OEOOGMPKOJK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OEOOGMPKOJK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89FA50)
#define OEOOGMPKOJK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OEOOGMPKOJK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89FAA0)
#define OEOOGMPKOJK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89FA90)
#define OEOOGMPKOJK_JBIPEFDBJCB_1_OFFSET UNITYSDK_OFFSET(0x1D807730)
#define OEOOGMPKOJK_JBIPEFDBJCB_OFFSET UNITYSDK_OFFSET(0x1D8076C0)
#define OEOOGMPKOJK___INIT_OFFSET UNITYSDK_OFFSET(0x89FA30)

inline static constexpr unsigned int OEOOGMPKOJK_TypeDefinitionIndex = 10580;

struct alignas(8) OEOOGMPKOJK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEOOGMPKOJK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEOOGMPKOJK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::OEOOGMPKOJK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OEOOGMPKOJK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEOOGMPKOJK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OEOOGMPKOJK JBIPEFDBJCB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OEOOGMPKOJK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEOOGMPKOJK_JBIPEFDBJCB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEOOGMPKOJK_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CNHBPNCECJG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CNHBPNCECJG&))((::PBYTE)hIl2Cpp + OEOOGMPKOJK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CNHBPNCECJG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CNHBPNCECJG&, ::System::Int32&))((::PBYTE)hIl2Cpp + OEOOGMPKOJK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::OEOOGMPKOJK JBIPEFDBJCB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OEOOGMPKOJK CCPFNEJPEPE)
	{
		return ((::OEOOGMPKOJK(*)(::FlatBuffers::ByteBuffer*, ::OEOOGMPKOJK))((::PBYTE)hIl2Cpp + OEOOGMPKOJK_JBIPEFDBJCB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEOOGMPKOJK_ELHEGLOJKPK_OFFSET))(this);
	}
};
