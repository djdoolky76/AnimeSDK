#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EJDBCMAPANO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LPKDJIJIJDD_CGNMEMPELJE_1_OFFSET UNITYSDK_OFFSET(0x18078310)
#define LPKDJIJIJDD_CGNMEMPELJE_OFFSET UNITYSDK_OFFSET(0x180782B0)
#define LPKDJIJIJDD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LPKDJIJIJDD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LPKDJIJIJDD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x843390)
#define LPKDJIJIJDD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LPKDJIJIJDD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x843380)
#define LPKDJIJIJDD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8433D0)
#define LPKDJIJIJDD___INIT_OFFSET UNITYSDK_OFFSET(0x843360)

inline static constexpr unsigned int LPKDJIJIJDD_TypeDefinitionIndex = 14047;

struct alignas(8) LPKDJIJIJDD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPKDJIJIJDD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LPKDJIJIJDD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPKDJIJIJDD_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EJDBCMAPANO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EJDBCMAPANO&, ::System::Int32&))((::PBYTE)hIl2Cpp + LPKDJIJIJDD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::LPKDJIJIJDD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LPKDJIJIJDD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LPKDJIJIJDD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::LPKDJIJIJDD CGNMEMPELJE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LPKDJIJIJDD CCPFNEJPEPE)
	{
		return ((::LPKDJIJIJDD(*)(::FlatBuffers::ByteBuffer*, ::LPKDJIJIJDD))((::PBYTE)hIl2Cpp + LPKDJIJIJDD_CGNMEMPELJE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPKDJIJIJDD_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EJDBCMAPANO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EJDBCMAPANO&))((::PBYTE)hIl2Cpp + LPKDJIJIJDD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::LPKDJIJIJDD CGNMEMPELJE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LPKDJIJIJDD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LPKDJIJIJDD_CGNMEMPELJE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
