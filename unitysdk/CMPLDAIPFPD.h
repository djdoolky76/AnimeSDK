#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GLDIHDHKMPG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CMPLDAIPFPD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CMPLDAIPFPD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CMPLDAIPFPD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84EF90)
#define CMPLDAIPFPD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CMPLDAIPFPD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x84EF80)
#define CMPLDAIPFPD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84EF70)
#define CMPLDAIPFPD_KBDBOHDGJGK_1_OFFSET UNITYSDK_OFFSET(0x18609DA0)
#define CMPLDAIPFPD_KBDBOHDGJGK_OFFSET UNITYSDK_OFFSET(0x18609D30)
#define CMPLDAIPFPD___INIT_OFFSET UNITYSDK_OFFSET(0x84EF50)

inline static constexpr unsigned int CMPLDAIPFPD_TypeDefinitionIndex = 17363;

struct alignas(8) CMPLDAIPFPD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMPLDAIPFPD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CMPLDAIPFPD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMPLDAIPFPD_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GLDIHDHKMPG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GLDIHDHKMPG&))((::PBYTE)hIl2Cpp + CMPLDAIPFPD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::CMPLDAIPFPD KBDBOHDGJGK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CMPLDAIPFPD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CMPLDAIPFPD_KBDBOHDGJGK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GLDIHDHKMPG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GLDIHDHKMPG&, ::System::Int32&))((::PBYTE)hIl2Cpp + CMPLDAIPFPD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::CMPLDAIPFPD KBDBOHDGJGK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CMPLDAIPFPD CCPFNEJPEPE)
	{
		return ((::CMPLDAIPFPD(*)(::FlatBuffers::ByteBuffer*, ::CMPLDAIPFPD))((::PBYTE)hIl2Cpp + CMPLDAIPFPD_KBDBOHDGJGK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::CMPLDAIPFPD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CMPLDAIPFPD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CMPLDAIPFPD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMPLDAIPFPD_ELHEGLOJKPK_OFFSET))(this);
	}
};
