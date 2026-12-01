#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EDPGFMOKKOC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AGMNIOGPHFI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AGMNIOGPHFI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AGMNIOGPHFI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8342C0)
#define AGMNIOGPHFI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AGMNIOGPHFI_HEMMEPIGOML_1_OFFSET UNITYSDK_OFFSET(0x17AC8D20)
#define AGMNIOGPHFI_HEMMEPIGOML_OFFSET UNITYSDK_OFFSET(0x17AC8A20)
#define AGMNIOGPHFI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x834300)
#define AGMNIOGPHFI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x834310)
#define AGMNIOGPHFI___INIT_OFFSET UNITYSDK_OFFSET(0x8342A0)

inline static constexpr unsigned int AGMNIOGPHFI_TypeDefinitionIndex = 12725;

struct alignas(8) AGMNIOGPHFI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGMNIOGPHFI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGMNIOGPHFI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::AGMNIOGPHFI HEMMEPIGOML(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AGMNIOGPHFI CCPFNEJPEPE)
	{
		return ((::AGMNIOGPHFI(*)(::FlatBuffers::ByteBuffer*, ::AGMNIOGPHFI))((::PBYTE)hIl2Cpp + AGMNIOGPHFI_HEMMEPIGOML_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::AGMNIOGPHFI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AGMNIOGPHFI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGMNIOGPHFI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EDPGFMOKKOC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EDPGFMOKKOC&, ::System::Int32&))((::PBYTE)hIl2Cpp + AGMNIOGPHFI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGMNIOGPHFI_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EDPGFMOKKOC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EDPGFMOKKOC&))((::PBYTE)hIl2Cpp + AGMNIOGPHFI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::AGMNIOGPHFI HEMMEPIGOML_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AGMNIOGPHFI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGMNIOGPHFI_HEMMEPIGOML_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGMNIOGPHFI_IGEMJOIFLJN_OFFSET))(this);
	}
};
