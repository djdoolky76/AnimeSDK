#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IGDNCKEBHPO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OHKKPEJFAKB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OHKKPEJFAKB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OHKKPEJFAKB_FEEBGBFBJMN_1_OFFSET UNITYSDK_OFFSET(0x1F158570)
#define OHKKPEJFAKB_FEEBGBFBJMN_OFFSET UNITYSDK_OFFSET(0x1F158510)
#define OHKKPEJFAKB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x94EAB0)
#define OHKKPEJFAKB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OHKKPEJFAKB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x94EAF0)
#define OHKKPEJFAKB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x94EAA0)
#define OHKKPEJFAKB___INIT_OFFSET UNITYSDK_OFFSET(0x94EA80)

inline static constexpr unsigned int OHKKPEJFAKB_TypeDefinitionIndex = 15459;

struct alignas(8) OHKKPEJFAKB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHKKPEJFAKB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OHKKPEJFAKB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHKKPEJFAKB_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OHKKPEJFAKB_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IGDNCKEBHPO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IGDNCKEBHPO&))((::PBYTE)hIl2Cpp + OHKKPEJFAKB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::OHKKPEJFAKB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OHKKPEJFAKB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OHKKPEJFAKB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IGDNCKEBHPO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IGDNCKEBHPO&, ::System::Int32&))((::PBYTE)hIl2Cpp + OHKKPEJFAKB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::OHKKPEJFAKB FEEBGBFBJMN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OHKKPEJFAKB CCPFNEJPEPE)
	{
		return ((::OHKKPEJFAKB(*)(::FlatBuffers::ByteBuffer*, ::OHKKPEJFAKB))((::PBYTE)hIl2Cpp + OHKKPEJFAKB_FEEBGBFBJMN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::OHKKPEJFAKB FEEBGBFBJMN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OHKKPEJFAKB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OHKKPEJFAKB_FEEBGBFBJMN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
