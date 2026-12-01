#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EPHKJKIPANC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FOKHFNLMFOL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FOKHFNLMFOL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FOKHFNLMFOL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87C850)
#define FOKHFNLMFOL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FOKHFNLMFOL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x87C840)
#define FOKHFNLMFOL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87C830)
#define FOKHFNLMFOL_OEFEHNLLMIA_1_OFFSET UNITYSDK_OFFSET(0x1A6CFED0)
#define FOKHFNLMFOL_OEFEHNLLMIA_OFFSET UNITYSDK_OFFSET(0x1A6CFBD0)
#define FOKHFNLMFOL___INIT_OFFSET UNITYSDK_OFFSET(0x87C810)

inline static constexpr unsigned int FOKHFNLMFOL_TypeDefinitionIndex = 11749;

struct alignas(8) FOKHFNLMFOL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKHFNLMFOL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOKHFNLMFOL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FOKHFNLMFOL OEFEHNLLMIA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FOKHFNLMFOL CCPFNEJPEPE)
	{
		return ((::FOKHFNLMFOL(*)(::FlatBuffers::ByteBuffer*, ::FOKHFNLMFOL))((::PBYTE)hIl2Cpp + FOKHFNLMFOL_OEFEHNLLMIA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKHFNLMFOL_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EPHKJKIPANC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EPHKJKIPANC&, ::System::Int32&))((::PBYTE)hIl2Cpp + FOKHFNLMFOL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKHFNLMFOL_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EPHKJKIPANC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EPHKJKIPANC&))((::PBYTE)hIl2Cpp + FOKHFNLMFOL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::FOKHFNLMFOL OEFEHNLLMIA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FOKHFNLMFOL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOKHFNLMFOL_OEFEHNLLMIA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::FOKHFNLMFOL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FOKHFNLMFOL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOKHFNLMFOL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
