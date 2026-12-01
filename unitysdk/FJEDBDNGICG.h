#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CJNKBGFEPAK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FJEDBDNGICG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FJEDBDNGICG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FJEDBDNGICG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87C510)
#define FJEDBDNGICG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FJEDBDNGICG_HNCHCONBANC_1_OFFSET UNITYSDK_OFFSET(0x1A6CBA60)
#define FJEDBDNGICG_HNCHCONBANC_OFFSET UNITYSDK_OFFSET(0x1A6CB9F0)
#define FJEDBDNGICG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x87C500)
#define FJEDBDNGICG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87C4F0)
#define FJEDBDNGICG___INIT_OFFSET UNITYSDK_OFFSET(0x87C4D0)

inline static constexpr unsigned int FJEDBDNGICG_TypeDefinitionIndex = 16064;

struct alignas(8) FJEDBDNGICG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJEDBDNGICG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FJEDBDNGICG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJEDBDNGICG_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CJNKBGFEPAK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CJNKBGFEPAK&))((::PBYTE)hIl2Cpp + FJEDBDNGICG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::FJEDBDNGICG HNCHCONBANC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FJEDBDNGICG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FJEDBDNGICG_HNCHCONBANC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CJNKBGFEPAK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CJNKBGFEPAK&, ::System::Int32&))((::PBYTE)hIl2Cpp + FJEDBDNGICG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FJEDBDNGICG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FJEDBDNGICG HNCHCONBANC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FJEDBDNGICG CCPFNEJPEPE)
	{
		return ((::FJEDBDNGICG(*)(::FlatBuffers::ByteBuffer*, ::FJEDBDNGICG))((::PBYTE)hIl2Cpp + FJEDBDNGICG_HNCHCONBANC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::FJEDBDNGICG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FJEDBDNGICG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FJEDBDNGICG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
