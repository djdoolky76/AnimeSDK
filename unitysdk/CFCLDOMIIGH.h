#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EHEDBEMIJJN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CFCLDOMIIGH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CFCLDOMIIGH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CFCLDOMIIGH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x814900)
#define CFCLDOMIIGH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CFCLDOMIIGH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x814940)
#define CFCLDOMIIGH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x814950)
#define CFCLDOMIIGH_KDALDAAFCJL_1_OFFSET UNITYSDK_OFFSET(0x16CEC530)
#define CFCLDOMIIGH_KDALDAAFCJL_OFFSET UNITYSDK_OFFSET(0x16CEC270)
#define CFCLDOMIIGH___INIT_OFFSET UNITYSDK_OFFSET(0x8148E0)

inline static constexpr unsigned int CFCLDOMIIGH_TypeDefinitionIndex = 14344;

struct alignas(8) CFCLDOMIIGH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFCLDOMIIGH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CFCLDOMIIGH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::CFCLDOMIIGH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CFCLDOMIIGH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CFCLDOMIIGH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CFCLDOMIIGH KDALDAAFCJL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CFCLDOMIIGH CCPFNEJPEPE)
	{
		return ((::CFCLDOMIIGH(*)(::FlatBuffers::ByteBuffer*, ::CFCLDOMIIGH))((::PBYTE)hIl2Cpp + CFCLDOMIIGH_KDALDAAFCJL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EHEDBEMIJJN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EHEDBEMIJJN&, ::System::Int32&))((::PBYTE)hIl2Cpp + CFCLDOMIIGH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFCLDOMIIGH_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EHEDBEMIJJN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EHEDBEMIJJN&))((::PBYTE)hIl2Cpp + CFCLDOMIIGH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFCLDOMIIGH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::CFCLDOMIIGH KDALDAAFCJL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CFCLDOMIIGH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CFCLDOMIIGH_KDALDAAFCJL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
