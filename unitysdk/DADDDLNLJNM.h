#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HGKGJNKJPLF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DADDDLNLJNM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DADDDLNLJNM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DADDDLNLJNM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8963C0)
#define DADDDLNLJNM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DADDDLNLJNM_HAIHFFKFIMF_1_OFFSET UNITYSDK_OFFSET(0x1CF8C200)
#define DADDDLNLJNM_HAIHFFKFIMF_OFFSET UNITYSDK_OFFSET(0x1CF8C140)
#define DADDDLNLJNM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x896400)
#define DADDDLNLJNM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x896410)
#define DADDDLNLJNM___INIT_OFFSET UNITYSDK_OFFSET(0x8963A0)

inline static constexpr unsigned int DADDDLNLJNM_TypeDefinitionIndex = 10200;

struct alignas(8) DADDDLNLJNM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DADDDLNLJNM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DADDDLNLJNM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::DADDDLNLJNM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DADDDLNLJNM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DADDDLNLJNM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HGKGJNKJPLF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HGKGJNKJPLF&, ::System::Int32&))((::PBYTE)hIl2Cpp + DADDDLNLJNM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::DADDDLNLJNM HAIHFFKFIMF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DADDDLNLJNM CCPFNEJPEPE)
	{
		return ((::DADDDLNLJNM(*)(::FlatBuffers::ByteBuffer*, ::DADDDLNLJNM))((::PBYTE)hIl2Cpp + DADDDLNLJNM_HAIHFFKFIMF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DADDDLNLJNM_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HGKGJNKJPLF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HGKGJNKJPLF&))((::PBYTE)hIl2Cpp + DADDDLNLJNM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DADDDLNLJNM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::DADDDLNLJNM HAIHFFKFIMF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DADDDLNLJNM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DADDDLNLJNM_HAIHFFKFIMF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
