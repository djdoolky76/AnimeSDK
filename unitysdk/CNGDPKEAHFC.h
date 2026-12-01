#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KGPIEGOJACG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CNGDPKEAHFC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CNGDPKEAHFC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CNGDPKEAHFC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D2180)
#define CNGDPKEAHFC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CNGDPKEAHFC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D2170)
#define CNGDPKEAHFC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D21C0)
#define CNGDPKEAHFC_JLJDFGLDLKA_1_OFFSET UNITYSDK_OFFSET(0x1528E970)
#define CNGDPKEAHFC_JLJDFGLDLKA_OFFSET UNITYSDK_OFFSET(0x1528E900)
#define CNGDPKEAHFC___INIT_OFFSET UNITYSDK_OFFSET(0x7D2150)

inline static constexpr unsigned int CNGDPKEAHFC_TypeDefinitionIndex = 14537;

struct alignas(8) CNGDPKEAHFC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNGDPKEAHFC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CNGDPKEAHFC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CNGDPKEAHFC JLJDFGLDLKA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CNGDPKEAHFC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CNGDPKEAHFC_JLJDFGLDLKA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNGDPKEAHFC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::CNGDPKEAHFC JLJDFGLDLKA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CNGDPKEAHFC CCPFNEJPEPE)
	{
		return ((::CNGDPKEAHFC(*)(::FlatBuffers::ByteBuffer*, ::CNGDPKEAHFC))((::PBYTE)hIl2Cpp + CNGDPKEAHFC_JLJDFGLDLKA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KGPIEGOJACG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KGPIEGOJACG&, ::System::Int32&))((::PBYTE)hIl2Cpp + CNGDPKEAHFC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::CNGDPKEAHFC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CNGDPKEAHFC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CNGDPKEAHFC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNGDPKEAHFC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KGPIEGOJACG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KGPIEGOJACG&))((::PBYTE)hIl2Cpp + CNGDPKEAHFC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
