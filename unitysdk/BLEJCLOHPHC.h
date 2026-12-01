#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AJKGPKHLLAO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BLEJCLOHPHC_CHAMGBIDODB_1_OFFSET UNITYSDK_OFFSET(0x1901B850)
#define BLEJCLOHPHC_CHAMGBIDODB_OFFSET UNITYSDK_OFFSET(0x1901B7B0)
#define BLEJCLOHPHC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BLEJCLOHPHC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BLEJCLOHPHC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x862FA0)
#define BLEJCLOHPHC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BLEJCLOHPHC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x862FE0)
#define BLEJCLOHPHC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x862F90)
#define BLEJCLOHPHC___INIT_OFFSET UNITYSDK_OFFSET(0x862F70)

inline static constexpr unsigned int BLEJCLOHPHC_TypeDefinitionIndex = 10188;

struct alignas(8) BLEJCLOHPHC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLEJCLOHPHC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BLEJCLOHPHC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::BLEJCLOHPHC CHAMGBIDODB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BLEJCLOHPHC CCPFNEJPEPE)
	{
		return ((::BLEJCLOHPHC(*)(::FlatBuffers::ByteBuffer*, ::BLEJCLOHPHC))((::PBYTE)hIl2Cpp + BLEJCLOHPHC_CHAMGBIDODB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::BLEJCLOHPHC CHAMGBIDODB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BLEJCLOHPHC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BLEJCLOHPHC_CHAMGBIDODB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLEJCLOHPHC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::BLEJCLOHPHC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BLEJCLOHPHC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BLEJCLOHPHC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AJKGPKHLLAO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AJKGPKHLLAO&, ::System::Int32&))((::PBYTE)hIl2Cpp + BLEJCLOHPHC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AJKGPKHLLAO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AJKGPKHLLAO&))((::PBYTE)hIl2Cpp + BLEJCLOHPHC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLEJCLOHPHC_ELHEGLOJKPK_OFFSET))(this);
	}
};
