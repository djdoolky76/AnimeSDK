#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JACBKIPCMMB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GBIIDLBJBPO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GBIIDLBJBPO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GBIIDLBJBPO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87C900)
#define GBIIDLBJBPO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GBIIDLBJBPO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x87C8F0)
#define GBIIDLBJBPO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87C940)
#define GBIIDLBJBPO_KBCHKDDKDKP_1_OFFSET UNITYSDK_OFFSET(0x1A6D20F0)
#define GBIIDLBJBPO_KBCHKDDKDKP_OFFSET UNITYSDK_OFFSET(0x1A6D2080)
#define GBIIDLBJBPO___INIT_OFFSET UNITYSDK_OFFSET(0x87C8D0)

inline static constexpr unsigned int GBIIDLBJBPO_TypeDefinitionIndex = 11241;

struct alignas(8) GBIIDLBJBPO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBIIDLBJBPO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GBIIDLBJBPO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JACBKIPCMMB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JACBKIPCMMB&, ::System::Int32&))((::PBYTE)hIl2Cpp + GBIIDLBJBPO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JACBKIPCMMB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JACBKIPCMMB&))((::PBYTE)hIl2Cpp + GBIIDLBJBPO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::GBIIDLBJBPO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GBIIDLBJBPO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GBIIDLBJBPO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBIIDLBJBPO_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBIIDLBJBPO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::GBIIDLBJBPO KBCHKDDKDKP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GBIIDLBJBPO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GBIIDLBJBPO_KBCHKDDKDKP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::GBIIDLBJBPO KBCHKDDKDKP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GBIIDLBJBPO CCPFNEJPEPE)
	{
		return ((::GBIIDLBJBPO(*)(::FlatBuffers::ByteBuffer*, ::GBIIDLBJBPO))((::PBYTE)hIl2Cpp + GBIIDLBJBPO_KBCHKDDKDKP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
