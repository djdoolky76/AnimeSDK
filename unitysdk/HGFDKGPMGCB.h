#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LFKKCHNEOHP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HGFDKGPMGCB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HGFDKGPMGCB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HGFDKGPMGCB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x821420)
#define HGFDKGPMGCB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HGFDKGPMGCB_HPHPCNKMLFB_1_OFFSET UNITYSDK_OFFSET(0x1742A6E0)
#define HGFDKGPMGCB_HPHPCNKMLFB_OFFSET UNITYSDK_OFFSET(0x1742A670)
#define HGFDKGPMGCB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x821470)
#define HGFDKGPMGCB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x821460)
#define HGFDKGPMGCB___INIT_OFFSET UNITYSDK_OFFSET(0x821400)

inline static constexpr unsigned int HGFDKGPMGCB_TypeDefinitionIndex = 11704;

struct alignas(8) HGFDKGPMGCB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGFDKGPMGCB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGFDKGPMGCB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::HGFDKGPMGCB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HGFDKGPMGCB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGFDKGPMGCB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HGFDKGPMGCB HPHPCNKMLFB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HGFDKGPMGCB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGFDKGPMGCB_HPHPCNKMLFB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGFDKGPMGCB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::HGFDKGPMGCB HPHPCNKMLFB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HGFDKGPMGCB CCPFNEJPEPE)
	{
		return ((::HGFDKGPMGCB(*)(::FlatBuffers::ByteBuffer*, ::HGFDKGPMGCB))((::PBYTE)hIl2Cpp + HGFDKGPMGCB_HPHPCNKMLFB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LFKKCHNEOHP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LFKKCHNEOHP&))((::PBYTE)hIl2Cpp + HGFDKGPMGCB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LFKKCHNEOHP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LFKKCHNEOHP&, ::System::Int32&))((::PBYTE)hIl2Cpp + HGFDKGPMGCB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGFDKGPMGCB_ELHEGLOJKPK_OFFSET))(this);
	}
};
