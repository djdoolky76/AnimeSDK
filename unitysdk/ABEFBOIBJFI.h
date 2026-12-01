#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OJGCPIOFEKE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ABEFBOIBJFI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ABEFBOIBJFI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ABEFBOIBJFI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8629F0)
#define ABEFBOIBJFI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ABEFBOIBJFI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x862A30)
#define ABEFBOIBJFI_JKNFEFCBCHA_1_OFFSET UNITYSDK_OFFSET(0x19009B90)
#define ABEFBOIBJFI_JKNFEFCBCHA_OFFSET UNITYSDK_OFFSET(0x19009B30)
#define ABEFBOIBJFI___INIT_OFFSET UNITYSDK_OFFSET(0x8629D0)

inline static constexpr unsigned int ABEFBOIBJFI_TypeDefinitionIndex = 11434;

struct alignas(8) ABEFBOIBJFI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABEFBOIBJFI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ABEFBOIBJFI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::ABEFBOIBJFI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ABEFBOIBJFI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ABEFBOIBJFI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABEFBOIBJFI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::ABEFBOIBJFI JKNFEFCBCHA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ABEFBOIBJFI CCPFNEJPEPE)
	{
		return ((::ABEFBOIBJFI(*)(::FlatBuffers::ByteBuffer*, ::ABEFBOIBJFI))((::PBYTE)hIl2Cpp + ABEFBOIBJFI_JKNFEFCBCHA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::ABEFBOIBJFI JKNFEFCBCHA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ABEFBOIBJFI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ABEFBOIBJFI_JKNFEFCBCHA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ABEFBOIBJFI_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OJGCPIOFEKE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OJGCPIOFEKE&))((::PBYTE)hIl2Cpp + ABEFBOIBJFI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
