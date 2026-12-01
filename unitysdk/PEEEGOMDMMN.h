#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OLLJDFMLNNG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PEEEGOMDMMN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PEEEGOMDMMN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PEEEGOMDMMN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89A060)
#define PEEEGOMDMMN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PEEEGOMDMMN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89A040)
#define PEEEGOMDMMN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89A050)
#define PEEEGOMDMMN_PEJNPEFPBDG_1_OFFSET UNITYSDK_OFFSET(0x1D2679F0)
#define PEEEGOMDMMN_PEJNPEFPBDG_OFFSET UNITYSDK_OFFSET(0x1D267790)
#define PEEEGOMDMMN___INIT_OFFSET UNITYSDK_OFFSET(0x89A020)

inline static constexpr unsigned int PEEEGOMDMMN_TypeDefinitionIndex = 10557;

struct alignas(8) PEEEGOMDMMN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEEEGOMDMMN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PEEEGOMDMMN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OLLJDFMLNNG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OLLJDFMLNNG&))((::PBYTE)hIl2Cpp + PEEEGOMDMMN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::PEEEGOMDMMN PEJNPEFPBDG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PEEEGOMDMMN CCPFNEJPEPE)
	{
		return ((::PEEEGOMDMMN(*)(::FlatBuffers::ByteBuffer*, ::PEEEGOMDMMN))((::PBYTE)hIl2Cpp + PEEEGOMDMMN_PEJNPEFPBDG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PEEEGOMDMMN_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OLLJDFMLNNG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OLLJDFMLNNG&, ::System::Int32&))((::PBYTE)hIl2Cpp + PEEEGOMDMMN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEEEGOMDMMN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::PEEEGOMDMMN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PEEEGOMDMMN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PEEEGOMDMMN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PEEEGOMDMMN PEJNPEFPBDG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PEEEGOMDMMN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PEEEGOMDMMN_PEJNPEFPBDG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
