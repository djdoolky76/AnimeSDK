#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ACFMBFFODDP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DJHGAPACOLM_CNBGELCKFMH_1_OFFSET UNITYSDK_OFFSET(0x19036FA0)
#define DJHGAPACOLM_CNBGELCKFMH_OFFSET UNITYSDK_OFFSET(0x19036F40)
#define DJHGAPACOLM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DJHGAPACOLM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DJHGAPACOLM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x863E00)
#define DJHGAPACOLM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DJHGAPACOLM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x863DF0)
#define DJHGAPACOLM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x863E40)
#define DJHGAPACOLM___INIT_OFFSET UNITYSDK_OFFSET(0x863DD0)

inline static constexpr unsigned int DJHGAPACOLM_TypeDefinitionIndex = 10890;

struct alignas(8) DJHGAPACOLM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJHGAPACOLM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJHGAPACOLM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ACFMBFFODDP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ACFMBFFODDP&, ::System::Int32&))((::PBYTE)hIl2Cpp + DJHGAPACOLM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJHGAPACOLM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::DJHGAPACOLM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DJHGAPACOLM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJHGAPACOLM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DJHGAPACOLM CNBGELCKFMH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DJHGAPACOLM CCPFNEJPEPE)
	{
		return ((::DJHGAPACOLM(*)(::FlatBuffers::ByteBuffer*, ::DJHGAPACOLM))((::PBYTE)hIl2Cpp + DJHGAPACOLM_CNBGELCKFMH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJHGAPACOLM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ACFMBFFODDP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ACFMBFFODDP&))((::PBYTE)hIl2Cpp + DJHGAPACOLM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::DJHGAPACOLM CNBGELCKFMH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DJHGAPACOLM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJHGAPACOLM_CNBGELCKFMH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
