#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AIJIOEOLNDG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PPNNPKAOIFK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PPNNPKAOIFK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PPNNPKAOIFK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A3450)
#define PPNNPKAOIFK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PPNNPKAOIFK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A3440)
#define PPNNPKAOIFK_ICCBBCGBOKD_1_OFFSET UNITYSDK_OFFSET(0x1D9238D0)
#define PPNNPKAOIFK_ICCBBCGBOKD_OFFSET UNITYSDK_OFFSET(0x1D923830)
#define PPNNPKAOIFK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A3430)
#define PPNNPKAOIFK___INIT_OFFSET UNITYSDK_OFFSET(0x8A3410)

inline static constexpr unsigned int PPNNPKAOIFK_TypeDefinitionIndex = 15095;

struct alignas(8) PPNNPKAOIFK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPNNPKAOIFK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPNNPKAOIFK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AIJIOEOLNDG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AIJIOEOLNDG&))((::PBYTE)hIl2Cpp + PPNNPKAOIFK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPNNPKAOIFK_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AIJIOEOLNDG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AIJIOEOLNDG&, ::System::Int32&))((::PBYTE)hIl2Cpp + PPNNPKAOIFK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPNNPKAOIFK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::PPNNPKAOIFK ICCBBCGBOKD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PPNNPKAOIFK CCPFNEJPEPE)
	{
		return ((::PPNNPKAOIFK(*)(::FlatBuffers::ByteBuffer*, ::PPNNPKAOIFK))((::PBYTE)hIl2Cpp + PPNNPKAOIFK_ICCBBCGBOKD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::PPNNPKAOIFK ICCBBCGBOKD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PPNNPKAOIFK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPNNPKAOIFK_ICCBBCGBOKD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::PPNNPKAOIFK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PPNNPKAOIFK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPNNPKAOIFK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
