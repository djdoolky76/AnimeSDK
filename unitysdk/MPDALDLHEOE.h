#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NAMHGBEBHAN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MPDALDLHEOE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MPDALDLHEOE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MPDALDLHEOE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x843820)
#define MPDALDLHEOE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MPDALDLHEOE_HNABLGMEADG_1_OFFSET UNITYSDK_OFFSET(0x1807ED50)
#define MPDALDLHEOE_HNABLGMEADG_OFFSET UNITYSDK_OFFSET(0x1807ECE0)
#define MPDALDLHEOE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x843810)
#define MPDALDLHEOE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x843800)
#define MPDALDLHEOE___INIT_OFFSET UNITYSDK_OFFSET(0x8437E0)

inline static constexpr unsigned int MPDALDLHEOE_TypeDefinitionIndex = 15475;

struct alignas(8) MPDALDLHEOE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDALDLHEOE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MPDALDLHEOE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NAMHGBEBHAN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NAMHGBEBHAN&))((::PBYTE)hIl2Cpp + MPDALDLHEOE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::MPDALDLHEOE HNABLGMEADG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MPDALDLHEOE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MPDALDLHEOE_HNABLGMEADG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::MPDALDLHEOE HNABLGMEADG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MPDALDLHEOE CCPFNEJPEPE)
	{
		return ((::MPDALDLHEOE(*)(::FlatBuffers::ByteBuffer*, ::MPDALDLHEOE))((::PBYTE)hIl2Cpp + MPDALDLHEOE_HNABLGMEADG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDALDLHEOE_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NAMHGBEBHAN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NAMHGBEBHAN&, ::System::Int32&))((::PBYTE)hIl2Cpp + MPDALDLHEOE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDALDLHEOE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::MPDALDLHEOE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MPDALDLHEOE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MPDALDLHEOE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
