#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PDPEFKCENGB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MAHDAFDGOCG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MAHDAFDGOCG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MAHDAFDGOCG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89BA70)
#define MAHDAFDGOCG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MAHDAFDGOCG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89BA60)
#define MAHDAFDGOCG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89BA50)
#define MAHDAFDGOCG_JJFDJECKEAO_1_OFFSET UNITYSDK_OFFSET(0x1D52E5F0)
#define MAHDAFDGOCG_JJFDJECKEAO_OFFSET UNITYSDK_OFFSET(0x1D52E580)
#define MAHDAFDGOCG___INIT_OFFSET UNITYSDK_OFFSET(0x89BA30)

inline static constexpr unsigned int MAHDAFDGOCG_TypeDefinitionIndex = 13773;

struct alignas(8) MAHDAFDGOCG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAHDAFDGOCG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MAHDAFDGOCG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MAHDAFDGOCG_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAHDAFDGOCG_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PDPEFKCENGB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PDPEFKCENGB&))((::PBYTE)hIl2Cpp + MAHDAFDGOCG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::MAHDAFDGOCG JJFDJECKEAO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MAHDAFDGOCG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MAHDAFDGOCG_JJFDJECKEAO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PDPEFKCENGB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PDPEFKCENGB&, ::System::Int32&))((::PBYTE)hIl2Cpp + MAHDAFDGOCG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::MAHDAFDGOCG JJFDJECKEAO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MAHDAFDGOCG CCPFNEJPEPE)
	{
		return ((::MAHDAFDGOCG(*)(::FlatBuffers::ByteBuffer*, ::MAHDAFDGOCG))((::PBYTE)hIl2Cpp + MAHDAFDGOCG_JJFDJECKEAO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::MAHDAFDGOCG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MAHDAFDGOCG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MAHDAFDGOCG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
