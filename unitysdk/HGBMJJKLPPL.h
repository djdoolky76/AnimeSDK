#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OABJPHCNBJB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HGBMJJKLPPL_BKHHIGNKKNL_1_OFFSET UNITYSDK_OFFSET(0x158A6580)
#define HGBMJJKLPPL_BKHHIGNKKNL_OFFSET UNITYSDK_OFFSET(0x158A6510)
#define HGBMJJKLPPL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HGBMJJKLPPL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HGBMJJKLPPL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7E2D00)
#define HGBMJJKLPPL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HGBMJJKLPPL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7E2D40)
#define HGBMJJKLPPL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7E2D50)
#define HGBMJJKLPPL___INIT_OFFSET UNITYSDK_OFFSET(0x7E2CE0)

inline static constexpr unsigned int HGBMJJKLPPL_TypeDefinitionIndex = 15958;

struct alignas(8) HGBMJJKLPPL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGBMJJKLPPL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGBMJJKLPPL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::HGBMJJKLPPL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HGBMJJKLPPL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGBMJJKLPPL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OABJPHCNBJB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OABJPHCNBJB&, ::System::Int32&))((::PBYTE)hIl2Cpp + HGBMJJKLPPL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGBMJJKLPPL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::HGBMJJKLPPL BKHHIGNKKNL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HGBMJJKLPPL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGBMJJKLPPL_BKHHIGNKKNL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::HGBMJJKLPPL BKHHIGNKKNL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HGBMJJKLPPL CCPFNEJPEPE)
	{
		return ((::HGBMJJKLPPL(*)(::FlatBuffers::ByteBuffer*, ::HGBMJJKLPPL))((::PBYTE)hIl2Cpp + HGBMJJKLPPL_BKHHIGNKKNL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGBMJJKLPPL_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OABJPHCNBJB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OABJPHCNBJB&))((::PBYTE)hIl2Cpp + HGBMJJKLPPL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
