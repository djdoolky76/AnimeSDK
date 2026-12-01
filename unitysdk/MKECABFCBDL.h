#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JMAGCODDOKM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MKECABFCBDL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MKECABFCBDL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MKECABFCBDL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x843620)
#define MKECABFCBDL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MKECABFCBDL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x843610)
#define MKECABFCBDL_IBJDLFLHCHG_1_OFFSET UNITYSDK_OFFSET(0x1807D540)
#define MKECABFCBDL_IBJDLFLHCHG_OFFSET UNITYSDK_OFFSET(0x1807D4A0)
#define MKECABFCBDL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x843600)
#define MKECABFCBDL___INIT_OFFSET UNITYSDK_OFFSET(0x8435E0)

inline static constexpr unsigned int MKECABFCBDL_TypeDefinitionIndex = 15346;

struct alignas(8) MKECABFCBDL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKECABFCBDL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MKECABFCBDL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKECABFCBDL_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKECABFCBDL_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JMAGCODDOKM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JMAGCODDOKM&, ::System::Int32&))((::PBYTE)hIl2Cpp + MKECABFCBDL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::MKECABFCBDL IBJDLFLHCHG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MKECABFCBDL CCPFNEJPEPE)
	{
		return ((::MKECABFCBDL(*)(::FlatBuffers::ByteBuffer*, ::MKECABFCBDL))((::PBYTE)hIl2Cpp + MKECABFCBDL_IBJDLFLHCHG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::MKECABFCBDL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MKECABFCBDL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MKECABFCBDL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MKECABFCBDL IBJDLFLHCHG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MKECABFCBDL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MKECABFCBDL_IBJDLFLHCHG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JMAGCODDOKM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JMAGCODDOKM&))((::PBYTE)hIl2Cpp + MKECABFCBDL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
