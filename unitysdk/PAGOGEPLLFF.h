#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FOMEIPLHMFM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PAGOGEPLLFF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PAGOGEPLLFF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PAGOGEPLLFF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A4C80)
#define PAGOGEPLLFF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PAGOGEPLLFF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A4C70)
#define PAGOGEPLLFF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A4CC0)
#define PAGOGEPLLFF_PMMGHHBCBIA_1_OFFSET UNITYSDK_OFFSET(0x1DA2C930)
#define PAGOGEPLLFF_PMMGHHBCBIA_OFFSET UNITYSDK_OFFSET(0x1DA2C890)
#define PAGOGEPLLFF___INIT_OFFSET UNITYSDK_OFFSET(0x8A4C50)

inline static constexpr unsigned int PAGOGEPLLFF_TypeDefinitionIndex = 13433;

struct alignas(8) PAGOGEPLLFF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAGOGEPLLFF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PAGOGEPLLFF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PAGOGEPLLFF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::PAGOGEPLLFF PMMGHHBCBIA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PAGOGEPLLFF CCPFNEJPEPE)
	{
		return ((::PAGOGEPLLFF(*)(::FlatBuffers::ByteBuffer*, ::PAGOGEPLLFF))((::PBYTE)hIl2Cpp + PAGOGEPLLFF_PMMGHHBCBIA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::PAGOGEPLLFF PMMGHHBCBIA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PAGOGEPLLFF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PAGOGEPLLFF_PMMGHHBCBIA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FOMEIPLHMFM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FOMEIPLHMFM&, ::System::Int32&))((::PBYTE)hIl2Cpp + PAGOGEPLLFF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::PAGOGEPLLFF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PAGOGEPLLFF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PAGOGEPLLFF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FOMEIPLHMFM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FOMEIPLHMFM&))((::PBYTE)hIl2Cpp + PAGOGEPLLFF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAGOGEPLLFF_IGEMJOIFLJN_OFFSET))(this);
	}
};
