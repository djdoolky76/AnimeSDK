#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KBKFGMFIJON.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NJLFJKOGHNO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NJLFJKOGHNO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NJLFJKOGHNO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8D5E80)
#define NJLFJKOGHNO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NJLFJKOGHNO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8D5E70)
#define NJLFJKOGHNO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8D5E60)
#define NJLFJKOGHNO_LGDCGAILAGC_1_OFFSET UNITYSDK_OFFSET(0x1E0C5B90)
#define NJLFJKOGHNO_LGDCGAILAGC_OFFSET UNITYSDK_OFFSET(0x1E0C58F0)
#define NJLFJKOGHNO___INIT_OFFSET UNITYSDK_OFFSET(0x8D5E40)

inline static constexpr unsigned int NJLFJKOGHNO_TypeDefinitionIndex = 9851;

struct alignas(8) NJLFJKOGHNO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJLFJKOGHNO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NJLFJKOGHNO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJLFJKOGHNO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::NJLFJKOGHNO LGDCGAILAGC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NJLFJKOGHNO CCPFNEJPEPE)
	{
		return ((::NJLFJKOGHNO(*)(::FlatBuffers::ByteBuffer*, ::NJLFJKOGHNO))((::PBYTE)hIl2Cpp + NJLFJKOGHNO_LGDCGAILAGC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJLFJKOGHNO_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KBKFGMFIJON& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KBKFGMFIJON&, ::System::Int32&))((::PBYTE)hIl2Cpp + NJLFJKOGHNO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::NJLFJKOGHNO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NJLFJKOGHNO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NJLFJKOGHNO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NJLFJKOGHNO LGDCGAILAGC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NJLFJKOGHNO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NJLFJKOGHNO_LGDCGAILAGC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KBKFGMFIJON& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KBKFGMFIJON&))((::PBYTE)hIl2Cpp + NJLFJKOGHNO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
