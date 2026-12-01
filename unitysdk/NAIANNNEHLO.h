#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GDOLIKKDNLH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NAIANNNEHLO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NAIANNNEHLO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NAIANNNEHLO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8D5DA0)
#define NAIANNNEHLO_GBJCHIFANCJ_1_OFFSET UNITYSDK_OFFSET(0x1E0C3DB0)
#define NAIANNNEHLO_GBJCHIFANCJ_OFFSET UNITYSDK_OFFSET(0x1E0C3D40)
#define NAIANNNEHLO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NAIANNNEHLO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8D5DE0)
#define NAIANNNEHLO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8D5DF0)
#define NAIANNNEHLO___INIT_OFFSET UNITYSDK_OFFSET(0x8D5D80)

inline static constexpr unsigned int NAIANNNEHLO_TypeDefinitionIndex = 16982;

struct alignas(8) NAIANNNEHLO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIANNNEHLO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NAIANNNEHLO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NAIANNNEHLO GBJCHIFANCJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NAIANNNEHLO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NAIANNNEHLO_GBJCHIFANCJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::NAIANNNEHLO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NAIANNNEHLO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NAIANNNEHLO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NAIANNNEHLO GBJCHIFANCJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NAIANNNEHLO CCPFNEJPEPE)
	{
		return ((::NAIANNNEHLO(*)(::FlatBuffers::ByteBuffer*, ::NAIANNNEHLO))((::PBYTE)hIl2Cpp + NAIANNNEHLO_GBJCHIFANCJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GDOLIKKDNLH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GDOLIKKDNLH&, ::System::Int32&))((::PBYTE)hIl2Cpp + NAIANNNEHLO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIANNNEHLO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GDOLIKKDNLH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GDOLIKKDNLH&))((::PBYTE)hIl2Cpp + NAIANNNEHLO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIANNNEHLO_ELHEGLOJKPK_OFFSET))(this);
	}
};
