#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FFCBBHCADGN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EBEMIMCKHEJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EBEMIMCKHEJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EBEMIMCKHEJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8153B0)
#define EBEMIMCKHEJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EBEMIMCKHEJ_GPLBNJPCDDD_1_OFFSET UNITYSDK_OFFSET(0x16D08600)
#define EBEMIMCKHEJ_GPLBNJPCDDD_OFFSET UNITYSDK_OFFSET(0x16D08590)
#define EBEMIMCKHEJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x815400)
#define EBEMIMCKHEJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8153F0)
#define EBEMIMCKHEJ___INIT_OFFSET UNITYSDK_OFFSET(0x815390)

inline static constexpr unsigned int EBEMIMCKHEJ_TypeDefinitionIndex = 13686;

struct alignas(8) EBEMIMCKHEJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBEMIMCKHEJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EBEMIMCKHEJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::EBEMIMCKHEJ GPLBNJPCDDD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EBEMIMCKHEJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EBEMIMCKHEJ_GPLBNJPCDDD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::EBEMIMCKHEJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EBEMIMCKHEJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EBEMIMCKHEJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBEMIMCKHEJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::EBEMIMCKHEJ GPLBNJPCDDD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EBEMIMCKHEJ CCPFNEJPEPE)
	{
		return ((::EBEMIMCKHEJ(*)(::FlatBuffers::ByteBuffer*, ::EBEMIMCKHEJ))((::PBYTE)hIl2Cpp + EBEMIMCKHEJ_GPLBNJPCDDD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBEMIMCKHEJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FFCBBHCADGN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FFCBBHCADGN&))((::PBYTE)hIl2Cpp + EBEMIMCKHEJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FFCBBHCADGN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FFCBBHCADGN&, ::System::Int32&))((::PBYTE)hIl2Cpp + EBEMIMCKHEJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
