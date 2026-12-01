#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LGJELFJKEIE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BFDKFAJCBFK_DLALMPDCJOI_1_OFFSET UNITYSDK_OFFSET(0x1932B8A0)
#define BFDKFAJCBFK_DLALMPDCJOI_OFFSET UNITYSDK_OFFSET(0x1932B600)
#define BFDKFAJCBFK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BFDKFAJCBFK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BFDKFAJCBFK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86DFF0)
#define BFDKFAJCBFK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BFDKFAJCBFK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86DFD0)
#define BFDKFAJCBFK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86DFE0)
#define BFDKFAJCBFK___INIT_OFFSET UNITYSDK_OFFSET(0x86DFB0)

inline static constexpr unsigned int BFDKFAJCBFK_TypeDefinitionIndex = 13576;

struct alignas(8) BFDKFAJCBFK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFDKFAJCBFK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BFDKFAJCBFK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFDKFAJCBFK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::BFDKFAJCBFK DLALMPDCJOI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BFDKFAJCBFK CCPFNEJPEPE)
	{
		return ((::BFDKFAJCBFK(*)(::FlatBuffers::ByteBuffer*, ::BFDKFAJCBFK))((::PBYTE)hIl2Cpp + BFDKFAJCBFK_DLALMPDCJOI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LGJELFJKEIE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LGJELFJKEIE&, ::System::Int32&))((::PBYTE)hIl2Cpp + BFDKFAJCBFK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFDKFAJCBFK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::BFDKFAJCBFK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BFDKFAJCBFK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BFDKFAJCBFK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LGJELFJKEIE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LGJELFJKEIE&))((::PBYTE)hIl2Cpp + BFDKFAJCBFK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::BFDKFAJCBFK DLALMPDCJOI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BFDKFAJCBFK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BFDKFAJCBFK_DLALMPDCJOI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
