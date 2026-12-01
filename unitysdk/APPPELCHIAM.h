#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BCJMDNKHPHA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define APPPELCHIAM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define APPPELCHIAM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define APPPELCHIAM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x824B20)
#define APPPELCHIAM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define APPPELCHIAM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x824B70)
#define APPPELCHIAM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x824B60)
#define APPPELCHIAM_KMGHPKCKICD_1_OFFSET UNITYSDK_OFFSET(0x174D3370)
#define APPPELCHIAM_KMGHPKCKICD_OFFSET UNITYSDK_OFFSET(0x174D3300)
#define APPPELCHIAM___INIT_OFFSET UNITYSDK_OFFSET(0x824B00)

inline static constexpr unsigned int APPPELCHIAM_TypeDefinitionIndex = 10246;

struct alignas(8) APPPELCHIAM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + APPPELCHIAM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + APPPELCHIAM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APPPELCHIAM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::APPPELCHIAM KMGHPKCKICD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::APPPELCHIAM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + APPPELCHIAM_KMGHPKCKICD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BCJMDNKHPHA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BCJMDNKHPHA&))((::PBYTE)hIl2Cpp + APPPELCHIAM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::APPPELCHIAM KMGHPKCKICD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::APPPELCHIAM CCPFNEJPEPE)
	{
		return ((::APPPELCHIAM(*)(::FlatBuffers::ByteBuffer*, ::APPPELCHIAM))((::PBYTE)hIl2Cpp + APPPELCHIAM_KMGHPKCKICD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::APPPELCHIAM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::APPPELCHIAM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + APPPELCHIAM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + APPPELCHIAM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BCJMDNKHPHA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BCJMDNKHPHA&, ::System::Int32&))((::PBYTE)hIl2Cpp + APPPELCHIAM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
