#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IBNFNJKBAEH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MEMLJEANJAH_ALJCFNLOCAH_1_OFFSET UNITYSDK_OFFSET(0x1D8FB7B0)
#define MEMLJEANJAH_ALJCFNLOCAH_OFFSET UNITYSDK_OFFSET(0x1D8FB740)
#define MEMLJEANJAH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MEMLJEANJAH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MEMLJEANJAH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A1FB0)
#define MEMLJEANJAH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MEMLJEANJAH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A1FF0)
#define MEMLJEANJAH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A2000)
#define MEMLJEANJAH___INIT_OFFSET UNITYSDK_OFFSET(0x8A1F90)

inline static constexpr unsigned int MEMLJEANJAH_TypeDefinitionIndex = 11237;

struct alignas(8) MEMLJEANJAH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMLJEANJAH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEMLJEANJAH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::MEMLJEANJAH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MEMLJEANJAH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEMLJEANJAH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IBNFNJKBAEH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IBNFNJKBAEH&, ::System::Int32&))((::PBYTE)hIl2Cpp + MEMLJEANJAH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMLJEANJAH_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IBNFNJKBAEH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IBNFNJKBAEH&))((::PBYTE)hIl2Cpp + MEMLJEANJAH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMLJEANJAH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::MEMLJEANJAH ALJCFNLOCAH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MEMLJEANJAH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEMLJEANJAH_ALJCFNLOCAH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::MEMLJEANJAH ALJCFNLOCAH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MEMLJEANJAH CCPFNEJPEPE)
	{
		return ((::MEMLJEANJAH(*)(::FlatBuffers::ByteBuffer*, ::MEMLJEANJAH))((::PBYTE)hIl2Cpp + MEMLJEANJAH_ALJCFNLOCAH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
