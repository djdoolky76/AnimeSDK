#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FPPOIHJPIDG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define APKMLGPKEBL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define APKMLGPKEBL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define APKMLGPKEBL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8346F0)
#define APKMLGPKEBL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define APKMLGPKEBL_IDOMAEFPJKA_1_OFFSET UNITYSDK_OFFSET(0x17AD19C0)
#define APKMLGPKEBL_IDOMAEFPJKA_OFFSET UNITYSDK_OFFSET(0x17AD1860)
#define APKMLGPKEBL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x834730)
#define APKMLGPKEBL___INIT_OFFSET UNITYSDK_OFFSET(0x8346D0)

inline static constexpr unsigned int APKMLGPKEBL_TypeDefinitionIndex = 9537;

struct alignas(8) APKMLGPKEBL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + APKMLGPKEBL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + APKMLGPKEBL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::APKMLGPKEBL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::APKMLGPKEBL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + APKMLGPKEBL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::APKMLGPKEBL IDOMAEFPJKA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::APKMLGPKEBL CCPFNEJPEPE)
	{
		return ((::APKMLGPKEBL(*)(::FlatBuffers::ByteBuffer*, ::APKMLGPKEBL))((::PBYTE)hIl2Cpp + APKMLGPKEBL_IDOMAEFPJKA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FPPOIHJPIDG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FPPOIHJPIDG&))((::PBYTE)hIl2Cpp + APKMLGPKEBL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + APKMLGPKEBL_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APKMLGPKEBL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::APKMLGPKEBL IDOMAEFPJKA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::APKMLGPKEBL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + APKMLGPKEBL_IDOMAEFPJKA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
