#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JKHLFEHCMMP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JBJMKAONBCD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JBJMKAONBCD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JBJMKAONBCD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x852880)
#define JBJMKAONBCD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JBJMKAONBCD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8528C0)
#define JBJMKAONBCD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x852870)
#define JBJMKAONBCD_KBDPNNHMMID_1_OFFSET UNITYSDK_OFFSET(0x18909D70)
#define JBJMKAONBCD_KBDPNNHMMID_OFFSET UNITYSDK_OFFSET(0x18909D10)
#define JBJMKAONBCD___INIT_OFFSET UNITYSDK_OFFSET(0x852850)

inline static constexpr unsigned int JBJMKAONBCD_TypeDefinitionIndex = 12784;

struct alignas(8) JBJMKAONBCD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBJMKAONBCD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBJMKAONBCD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBJMKAONBCD_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBJMKAONBCD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::JBJMKAONBCD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JBJMKAONBCD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBJMKAONBCD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::JBJMKAONBCD KBDPNNHMMID(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JBJMKAONBCD CCPFNEJPEPE)
	{
		return ((::JBJMKAONBCD(*)(::FlatBuffers::ByteBuffer*, ::JBJMKAONBCD))((::PBYTE)hIl2Cpp + JBJMKAONBCD_KBDPNNHMMID_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::JBJMKAONBCD KBDPNNHMMID_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JBJMKAONBCD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBJMKAONBCD_KBDPNNHMMID_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JKHLFEHCMMP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JKHLFEHCMMP&))((::PBYTE)hIl2Cpp + JBJMKAONBCD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JKHLFEHCMMP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JKHLFEHCMMP&, ::System::Int32&))((::PBYTE)hIl2Cpp + JBJMKAONBCD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
