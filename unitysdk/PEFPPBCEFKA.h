#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NOFFEFHPCFD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PEFPPBCEFKA_BBPFMPDLAHM_1_OFFSET UNITYSDK_OFFSET(0x1BBA15D0)
#define PEFPPBCEFKA_BBPFMPDLAHM_OFFSET UNITYSDK_OFFSET(0x1BBA1530)
#define PEFPPBCEFKA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PEFPPBCEFKA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PEFPPBCEFKA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x887ED0)
#define PEFPPBCEFKA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PEFPPBCEFKA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x887EC0)
#define PEFPPBCEFKA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x887F10)
#define PEFPPBCEFKA___INIT_OFFSET UNITYSDK_OFFSET(0x887EA0)

inline static constexpr unsigned int PEFPPBCEFKA_TypeDefinitionIndex = 14810;

struct alignas(8) PEFPPBCEFKA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFPPBCEFKA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PEFPPBCEFKA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PEFPPBCEFKA BBPFMPDLAHM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PEFPPBCEFKA CCPFNEJPEPE)
	{
		return ((::PEFPPBCEFKA(*)(::FlatBuffers::ByteBuffer*, ::PEFPPBCEFKA))((::PBYTE)hIl2Cpp + PEFPPBCEFKA_BBPFMPDLAHM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::PEFPPBCEFKA BBPFMPDLAHM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PEFPPBCEFKA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PEFPPBCEFKA_BBPFMPDLAHM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NOFFEFHPCFD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NOFFEFHPCFD&, ::System::Int32&))((::PBYTE)hIl2Cpp + PEFPPBCEFKA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NOFFEFHPCFD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NOFFEFHPCFD&))((::PBYTE)hIl2Cpp + PEFPPBCEFKA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::PEFPPBCEFKA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PEFPPBCEFKA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PEFPPBCEFKA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFPPBCEFKA_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFPPBCEFKA_ELHEGLOJKPK_OFFSET))(this);
	}
};
