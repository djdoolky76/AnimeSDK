#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JDJLNKFBBKG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JOKMLKDHJFN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JOKMLKDHJFN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JOKMLKDHJFN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x829BE0)
#define JOKMLKDHJFN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JOKMLKDHJFN_GJFNCENMLIA_1_OFFSET UNITYSDK_OFFSET(0x17712990)
#define JOKMLKDHJFN_GJFNCENMLIA_OFFSET UNITYSDK_OFFSET(0x17712920)
#define JOKMLKDHJFN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x829C20)
#define JOKMLKDHJFN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x829BD0)
#define JOKMLKDHJFN___INIT_OFFSET UNITYSDK_OFFSET(0x829BB0)

inline static constexpr unsigned int JOKMLKDHJFN_TypeDefinitionIndex = 14480;

struct alignas(8) JOKMLKDHJFN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOKMLKDHJFN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JOKMLKDHJFN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::JOKMLKDHJFN GJFNCENMLIA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JOKMLKDHJFN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JOKMLKDHJFN_GJFNCENMLIA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOKMLKDHJFN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::JOKMLKDHJFN GJFNCENMLIA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JOKMLKDHJFN CCPFNEJPEPE)
	{
		return ((::JOKMLKDHJFN(*)(::FlatBuffers::ByteBuffer*, ::JOKMLKDHJFN))((::PBYTE)hIl2Cpp + JOKMLKDHJFN_GJFNCENMLIA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::JOKMLKDHJFN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JOKMLKDHJFN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JOKMLKDHJFN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JDJLNKFBBKG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JDJLNKFBBKG&))((::PBYTE)hIl2Cpp + JOKMLKDHJFN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JOKMLKDHJFN_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JDJLNKFBBKG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JDJLNKFBBKG&, ::System::Int32&))((::PBYTE)hIl2Cpp + JOKMLKDHJFN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
