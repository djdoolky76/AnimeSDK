#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CCKCJANMMPH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NIICOPLPCDG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NIICOPLPCDG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NIICOPLPCDG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B83C0)
#define NIICOPLPCDG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NIICOPLPCDG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B83B0)
#define NIICOPLPCDG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B83A0)
#define NIICOPLPCDG_LNCBNELNKML_1_OFFSET UNITYSDK_OFFSET(0x1498BC80)
#define NIICOPLPCDG_LNCBNELNKML_OFFSET UNITYSDK_OFFSET(0x1498BC10)
#define NIICOPLPCDG___INIT_OFFSET UNITYSDK_OFFSET(0x7B8380)

inline static constexpr unsigned int NIICOPLPCDG_TypeDefinitionIndex = 11949;

struct alignas(8) NIICOPLPCDG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIICOPLPCDG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NIICOPLPCDG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIICOPLPCDG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::NIICOPLPCDG LNCBNELNKML(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NIICOPLPCDG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NIICOPLPCDG_LNCBNELNKML_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CCKCJANMMPH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CCKCJANMMPH&, ::System::Int32&))((::PBYTE)hIl2Cpp + NIICOPLPCDG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NIICOPLPCDG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::NIICOPLPCDG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NIICOPLPCDG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NIICOPLPCDG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NIICOPLPCDG LNCBNELNKML_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NIICOPLPCDG CCPFNEJPEPE)
	{
		return ((::NIICOPLPCDG(*)(::FlatBuffers::ByteBuffer*, ::NIICOPLPCDG))((::PBYTE)hIl2Cpp + NIICOPLPCDG_LNCBNELNKML_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CCKCJANMMPH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CCKCJANMMPH&))((::PBYTE)hIl2Cpp + NIICOPLPCDG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
