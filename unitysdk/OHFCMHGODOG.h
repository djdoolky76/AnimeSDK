#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JNOIMMACLJL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OHFCMHGODOG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OHFCMHGODOG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OHFCMHGODOG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x966DB0)
#define OHFCMHGODOG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OHFCMHGODOG_HLBABKPDDIF_1_OFFSET UNITYSDK_OFFSET(0x1F72A8E0)
#define OHFCMHGODOG_HLBABKPDDIF_OFFSET UNITYSDK_OFFSET(0x1F72A680)
#define OHFCMHGODOG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x966DF0)
#define OHFCMHGODOG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x966DA0)
#define OHFCMHGODOG___INIT_OFFSET UNITYSDK_OFFSET(0x966D80)

inline static constexpr unsigned int OHFCMHGODOG_TypeDefinitionIndex = 16177;

struct alignas(8) OHFCMHGODOG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHFCMHGODOG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OHFCMHGODOG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHFCMHGODOG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::OHFCMHGODOG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OHFCMHGODOG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OHFCMHGODOG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OHFCMHGODOG HLBABKPDDIF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OHFCMHGODOG CCPFNEJPEPE)
	{
		return ((::OHFCMHGODOG(*)(::FlatBuffers::ByteBuffer*, ::OHFCMHGODOG))((::PBYTE)hIl2Cpp + OHFCMHGODOG_HLBABKPDDIF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JNOIMMACLJL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JNOIMMACLJL&, ::System::Int32&))((::PBYTE)hIl2Cpp + OHFCMHGODOG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OHFCMHGODOG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::OHFCMHGODOG HLBABKPDDIF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OHFCMHGODOG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OHFCMHGODOG_HLBABKPDDIF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JNOIMMACLJL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JNOIMMACLJL&))((::PBYTE)hIl2Cpp + OHFCMHGODOG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
