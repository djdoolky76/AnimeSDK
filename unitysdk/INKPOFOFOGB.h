#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EBKBFFELFOE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define INKPOFOFOGB_CDIOGBCPOFL_1_OFFSET UNITYSDK_OFFSET(0x18241E20)
#define INKPOFOFOGB_CDIOGBCPOFL_OFFSET UNITYSDK_OFFSET(0x18241D80)
#define INKPOFOFOGB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define INKPOFOFOGB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define INKPOFOFOGB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x849130)
#define INKPOFOFOGB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define INKPOFOFOGB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x849120)
#define INKPOFOFOGB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x849110)
#define INKPOFOFOGB___INIT_OFFSET UNITYSDK_OFFSET(0x8490F0)

inline static constexpr unsigned int INKPOFOFOGB_TypeDefinitionIndex = 12362;

struct alignas(8) INKPOFOFOGB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + INKPOFOFOGB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + INKPOFOFOGB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + INKPOFOFOGB_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + INKPOFOFOGB_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EBKBFFELFOE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EBKBFFELFOE&))((::PBYTE)hIl2Cpp + INKPOFOFOGB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::INKPOFOFOGB CDIOGBCPOFL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::INKPOFOFOGB CCPFNEJPEPE)
	{
		return ((::INKPOFOFOGB(*)(::FlatBuffers::ByteBuffer*, ::INKPOFOFOGB))((::PBYTE)hIl2Cpp + INKPOFOFOGB_CDIOGBCPOFL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::INKPOFOFOGB CDIOGBCPOFL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::INKPOFOFOGB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + INKPOFOFOGB_CDIOGBCPOFL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EBKBFFELFOE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EBKBFFELFOE&, ::System::Int32&))((::PBYTE)hIl2Cpp + INKPOFOFOGB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::INKPOFOFOGB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::INKPOFOFOGB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + INKPOFOFOGB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
