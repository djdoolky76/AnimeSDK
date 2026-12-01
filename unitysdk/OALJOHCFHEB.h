#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HOEIDJILCOM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OALJOHCFHEB_ALDLBGMNIPM_1_OFFSET UNITYSDK_OFFSET(0x1F150E20)
#define OALJOHCFHEB_ALDLBGMNIPM_OFFSET UNITYSDK_OFFSET(0x1F150DB0)
#define OALJOHCFHEB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OALJOHCFHEB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OALJOHCFHEB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x94E620)
#define OALJOHCFHEB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OALJOHCFHEB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x94E660)
#define OALJOHCFHEB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x94E670)
#define OALJOHCFHEB___INIT_OFFSET UNITYSDK_OFFSET(0x94E600)

inline static constexpr unsigned int OALJOHCFHEB_TypeDefinitionIndex = 14270;

struct alignas(8) OALJOHCFHEB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OALJOHCFHEB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OALJOHCFHEB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::OALJOHCFHEB ALDLBGMNIPM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OALJOHCFHEB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OALJOHCFHEB_ALDLBGMNIPM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::OALJOHCFHEB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OALJOHCFHEB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OALJOHCFHEB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OALJOHCFHEB_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HOEIDJILCOM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HOEIDJILCOM&))((::PBYTE)hIl2Cpp + OALJOHCFHEB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HOEIDJILCOM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HOEIDJILCOM&, ::System::Int32&))((::PBYTE)hIl2Cpp + OALJOHCFHEB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OALJOHCFHEB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::OALJOHCFHEB ALDLBGMNIPM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OALJOHCFHEB CCPFNEJPEPE)
	{
		return ((::OALJOHCFHEB(*)(::FlatBuffers::ByteBuffer*, ::OALJOHCFHEB))((::PBYTE)hIl2Cpp + OALJOHCFHEB_ALDLBGMNIPM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
