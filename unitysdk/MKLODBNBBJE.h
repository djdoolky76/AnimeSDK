#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IEGPIHFFIAA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MKLODBNBBJE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MKLODBNBBJE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MKLODBNBBJE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89BF00)
#define MKLODBNBBJE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MKLODBNBBJE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89BEF0)
#define MKLODBNBBJE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89BF40)
#define MKLODBNBBJE_NKNNNOPPHPL_1_OFFSET UNITYSDK_OFFSET(0x1D535210)
#define MKLODBNBBJE_NKNNNOPPHPL_OFFSET UNITYSDK_OFFSET(0x1D5351A0)
#define MKLODBNBBJE___INIT_OFFSET UNITYSDK_OFFSET(0x89BED0)

inline static constexpr unsigned int MKLODBNBBJE_TypeDefinitionIndex = 17746;

struct alignas(8) MKLODBNBBJE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKLODBNBBJE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MKLODBNBBJE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::MKLODBNBBJE NKNNNOPPHPL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MKLODBNBBJE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MKLODBNBBJE_NKNNNOPPHPL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IEGPIHFFIAA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IEGPIHFFIAA&, ::System::Int32&))((::PBYTE)hIl2Cpp + MKLODBNBBJE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKLODBNBBJE_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IEGPIHFFIAA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IEGPIHFFIAA&))((::PBYTE)hIl2Cpp + MKLODBNBBJE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::MKLODBNBBJE NKNNNOPPHPL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MKLODBNBBJE CCPFNEJPEPE)
	{
		return ((::MKLODBNBBJE(*)(::FlatBuffers::ByteBuffer*, ::MKLODBNBBJE))((::PBYTE)hIl2Cpp + MKLODBNBBJE_NKNNNOPPHPL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::MKLODBNBBJE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MKLODBNBBJE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MKLODBNBBJE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKLODBNBBJE_IGEMJOIFLJN_OFFSET))(this);
	}
};
