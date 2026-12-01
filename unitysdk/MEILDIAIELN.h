#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AFAGCIIFEAG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MEILDIAIELN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MEILDIAIELN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MEILDIAIELN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89BBD0)
#define MEILDIAIELN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MEILDIAIELN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89BBC0)
#define MEILDIAIELN_IAONJEOIKKE_1_OFFSET UNITYSDK_OFFSET(0x1D52FFC0)
#define MEILDIAIELN_IAONJEOIKKE_OFFSET UNITYSDK_OFFSET(0x1D52FF60)
#define MEILDIAIELN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89BC10)
#define MEILDIAIELN___INIT_OFFSET UNITYSDK_OFFSET(0x89BBA0)

inline static constexpr unsigned int MEILDIAIELN_TypeDefinitionIndex = 9959;

struct alignas(8) MEILDIAIELN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEILDIAIELN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEILDIAIELN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AFAGCIIFEAG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AFAGCIIFEAG&))((::PBYTE)hIl2Cpp + MEILDIAIELN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AFAGCIIFEAG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AFAGCIIFEAG&, ::System::Int32&))((::PBYTE)hIl2Cpp + MEILDIAIELN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::MEILDIAIELN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MEILDIAIELN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEILDIAIELN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEILDIAIELN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::MEILDIAIELN IAONJEOIKKE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MEILDIAIELN CCPFNEJPEPE)
	{
		return ((::MEILDIAIELN(*)(::FlatBuffers::ByteBuffer*, ::MEILDIAIELN))((::PBYTE)hIl2Cpp + MEILDIAIELN_IAONJEOIKKE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEILDIAIELN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::MEILDIAIELN IAONJEOIKKE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MEILDIAIELN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEILDIAIELN_IAONJEOIKKE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
