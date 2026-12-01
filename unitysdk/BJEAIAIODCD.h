#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BAKMIIKKFNH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BJEAIAIODCD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BJEAIAIODCD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BJEAIAIODCD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86E120)
#define BJEAIAIODCD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BJEAIAIODCD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86E170)
#define BJEAIAIODCD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86E160)
#define BJEAIAIODCD_NJJADCAHJKG_1_OFFSET UNITYSDK_OFFSET(0x19330560)
#define BJEAIAIODCD_NJJADCAHJKG_OFFSET UNITYSDK_OFFSET(0x19330300)
#define BJEAIAIODCD___INIT_OFFSET UNITYSDK_OFFSET(0x86E100)

inline static constexpr unsigned int BJEAIAIODCD_TypeDefinitionIndex = 15300;

struct alignas(8) BJEAIAIODCD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJEAIAIODCD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BJEAIAIODCD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJEAIAIODCD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::BJEAIAIODCD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BJEAIAIODCD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BJEAIAIODCD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJEAIAIODCD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::BJEAIAIODCD NJJADCAHJKG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BJEAIAIODCD CCPFNEJPEPE)
	{
		return ((::BJEAIAIODCD(*)(::FlatBuffers::ByteBuffer*, ::BJEAIAIODCD))((::PBYTE)hIl2Cpp + BJEAIAIODCD_NJJADCAHJKG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BAKMIIKKFNH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BAKMIIKKFNH&, ::System::Int32&))((::PBYTE)hIl2Cpp + BJEAIAIODCD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::BJEAIAIODCD NJJADCAHJKG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BJEAIAIODCD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BJEAIAIODCD_NJJADCAHJKG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BAKMIIKKFNH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BAKMIIKKFNH&))((::PBYTE)hIl2Cpp + BJEAIAIODCD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
