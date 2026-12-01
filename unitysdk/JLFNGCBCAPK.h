#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PINDNBOJEDG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JLFNGCBCAPK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JLFNGCBCAPK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JLFNGCBCAPK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7FB1B0)
#define JLFNGCBCAPK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JLFNGCBCAPK_GOGCBHEPHML_1_OFFSET UNITYSDK_OFFSET(0x16381E30)
#define JLFNGCBCAPK_GOGCBHEPHML_OFFSET UNITYSDK_OFFSET(0x16381DC0)
#define JLFNGCBCAPK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7FB1A0)
#define JLFNGCBCAPK___INIT_OFFSET UNITYSDK_OFFSET(0x7FB180)

inline static constexpr unsigned int JLFNGCBCAPK_TypeDefinitionIndex = 15436;

struct alignas(8) JLFNGCBCAPK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLFNGCBCAPK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JLFNGCBCAPK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLFNGCBCAPK_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PINDNBOJEDG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PINDNBOJEDG&))((::PBYTE)hIl2Cpp + JLFNGCBCAPK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLFNGCBCAPK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::JLFNGCBCAPK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JLFNGCBCAPK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JLFNGCBCAPK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::JLFNGCBCAPK GOGCBHEPHML(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JLFNGCBCAPK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JLFNGCBCAPK_GOGCBHEPHML_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::JLFNGCBCAPK GOGCBHEPHML_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JLFNGCBCAPK CCPFNEJPEPE)
	{
		return ((::JLFNGCBCAPK(*)(::FlatBuffers::ByteBuffer*, ::JLFNGCBCAPK))((::PBYTE)hIl2Cpp + JLFNGCBCAPK_GOGCBHEPHML_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
