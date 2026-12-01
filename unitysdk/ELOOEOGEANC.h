#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MMFBNLNCCJD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ELOOEOGEANC_EGFAOEJBAEB_1_OFFSET UNITYSDK_OFFSET(0x190CAF50)
#define ELOOEOGEANC_EGFAOEJBAEB_OFFSET UNITYSDK_OFFSET(0x190CAEF0)
#define ELOOEOGEANC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ELOOEOGEANC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ELOOEOGEANC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86BFE0)
#define ELOOEOGEANC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ELOOEOGEANC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86C030)
#define ELOOEOGEANC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86C020)
#define ELOOEOGEANC___INIT_OFFSET UNITYSDK_OFFSET(0x86BFC0)

inline static constexpr unsigned int ELOOEOGEANC_TypeDefinitionIndex = 12823;

struct alignas(8) ELOOEOGEANC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELOOEOGEANC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ELOOEOGEANC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::ELOOEOGEANC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ELOOEOGEANC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ELOOEOGEANC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MMFBNLNCCJD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MMFBNLNCCJD&))((::PBYTE)hIl2Cpp + ELOOEOGEANC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELOOEOGEANC_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELOOEOGEANC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::ELOOEOGEANC EGFAOEJBAEB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ELOOEOGEANC CCPFNEJPEPE)
	{
		return ((::ELOOEOGEANC(*)(::FlatBuffers::ByteBuffer*, ::ELOOEOGEANC))((::PBYTE)hIl2Cpp + ELOOEOGEANC_EGFAOEJBAEB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::ELOOEOGEANC EGFAOEJBAEB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ELOOEOGEANC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ELOOEOGEANC_EGFAOEJBAEB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MMFBNLNCCJD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MMFBNLNCCJD&, ::System::Int32&))((::PBYTE)hIl2Cpp + ELOOEOGEANC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
