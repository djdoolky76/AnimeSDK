#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JOFJJLFNMMN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MBOJPPANLMK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MBOJPPANLMK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MBOJPPANLMK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87E4C0)
#define MBOJPPANLMK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MBOJPPANLMK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x87E500)
#define MBOJPPANLMK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87E4B0)
#define MBOJPPANLMK_LGDNFDPHILL_1_OFFSET UNITYSDK_OFFSET(0x1AB63AC0)
#define MBOJPPANLMK_LGDNFDPHILL_OFFSET UNITYSDK_OFFSET(0x1AB63A50)
#define MBOJPPANLMK___INIT_OFFSET UNITYSDK_OFFSET(0x87E490)

inline static constexpr unsigned int MBOJPPANLMK_TypeDefinitionIndex = 12803;

struct alignas(8) MBOJPPANLMK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBOJPPANLMK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MBOJPPANLMK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::MBOJPPANLMK LGDNFDPHILL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MBOJPPANLMK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MBOJPPANLMK_LGDNFDPHILL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JOFJJLFNMMN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JOFJJLFNMMN&))((::PBYTE)hIl2Cpp + MBOJPPANLMK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBOJPPANLMK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::MBOJPPANLMK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MBOJPPANLMK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MBOJPPANLMK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JOFJJLFNMMN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JOFJJLFNMMN&, ::System::Int32&))((::PBYTE)hIl2Cpp + MBOJPPANLMK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBOJPPANLMK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::MBOJPPANLMK LGDNFDPHILL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MBOJPPANLMK CCPFNEJPEPE)
	{
		return ((::MBOJPPANLMK(*)(::FlatBuffers::ByteBuffer*, ::MBOJPPANLMK))((::PBYTE)hIl2Cpp + MBOJPPANLMK_LGDNFDPHILL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
