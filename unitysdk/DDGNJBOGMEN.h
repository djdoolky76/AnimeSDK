#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KIEDBLPPDII.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DDGNJBOGMEN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DDGNJBOGMEN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DDGNJBOGMEN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x896530)
#define DDGNJBOGMEN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DDGNJBOGMEN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x896570)
#define DDGNJBOGMEN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x896520)
#define DDGNJBOGMEN_IPOOHECNNJM_1_OFFSET UNITYSDK_OFFSET(0x1CF8F680)
#define DDGNJBOGMEN_IPOOHECNNJM_OFFSET UNITYSDK_OFFSET(0x1CF8F3E0)
#define DDGNJBOGMEN___INIT_OFFSET UNITYSDK_OFFSET(0x896500)

inline static constexpr unsigned int DDGNJBOGMEN_TypeDefinitionIndex = 15622;

struct alignas(8) DDGNJBOGMEN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDGNJBOGMEN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDGNJBOGMEN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDGNJBOGMEN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::DDGNJBOGMEN IPOOHECNNJM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DDGNJBOGMEN CCPFNEJPEPE)
	{
		return ((::DDGNJBOGMEN(*)(::FlatBuffers::ByteBuffer*, ::DDGNJBOGMEN))((::PBYTE)hIl2Cpp + DDGNJBOGMEN_IPOOHECNNJM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::DDGNJBOGMEN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DDGNJBOGMEN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDGNJBOGMEN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KIEDBLPPDII& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KIEDBLPPDII&))((::PBYTE)hIl2Cpp + DDGNJBOGMEN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KIEDBLPPDII& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KIEDBLPPDII&, ::System::Int32&))((::PBYTE)hIl2Cpp + DDGNJBOGMEN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::DDGNJBOGMEN IPOOHECNNJM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DDGNJBOGMEN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDGNJBOGMEN_IPOOHECNNJM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDGNJBOGMEN_ELHEGLOJKPK_OFFSET))(this);
	}
};
