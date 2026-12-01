#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PNIJBAGLHHH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FLBMKAMCJNB_BMNJAACDFLI_1_OFFSET UNITYSDK_OFFSET(0x190D5F10)
#define FLBMKAMCJNB_BMNJAACDFLI_OFFSET UNITYSDK_OFFSET(0x190D5EA0)
#define FLBMKAMCJNB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FLBMKAMCJNB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FLBMKAMCJNB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86C6F0)
#define FLBMKAMCJNB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FLBMKAMCJNB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86C740)
#define FLBMKAMCJNB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86C730)
#define FLBMKAMCJNB___INIT_OFFSET UNITYSDK_OFFSET(0x86C6D0)

inline static constexpr unsigned int FLBMKAMCJNB_TypeDefinitionIndex = 17547;

struct alignas(8) FLBMKAMCJNB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLBMKAMCJNB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FLBMKAMCJNB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLBMKAMCJNB_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PNIJBAGLHHH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PNIJBAGLHHH&))((::PBYTE)hIl2Cpp + FLBMKAMCJNB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::FLBMKAMCJNB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FLBMKAMCJNB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FLBMKAMCJNB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLBMKAMCJNB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FLBMKAMCJNB BMNJAACDFLI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FLBMKAMCJNB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FLBMKAMCJNB_BMNJAACDFLI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PNIJBAGLHHH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PNIJBAGLHHH&, ::System::Int32&))((::PBYTE)hIl2Cpp + FLBMKAMCJNB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::FLBMKAMCJNB BMNJAACDFLI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FLBMKAMCJNB CCPFNEJPEPE)
	{
		return ((::FLBMKAMCJNB(*)(::FlatBuffers::ByteBuffer*, ::FLBMKAMCJNB))((::PBYTE)hIl2Cpp + FLBMKAMCJNB_BMNJAACDFLI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
