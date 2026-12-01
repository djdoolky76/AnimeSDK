#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PJDJCEGCIDI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OKMKFMFCJNI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OKMKFMFCJNI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OKMKFMFCJNI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x844410)
#define OKMKFMFCJNI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OKMKFMFCJNI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8443F0)
#define OKMKFMFCJNI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x844400)
#define OKMKFMFCJNI_PJEBHPOIHIG_1_OFFSET UNITYSDK_OFFSET(0x180961C0)
#define OKMKFMFCJNI_PJEBHPOIHIG_OFFSET UNITYSDK_OFFSET(0x18095EC0)
#define OKMKFMFCJNI___INIT_OFFSET UNITYSDK_OFFSET(0x8443D0)

inline static constexpr unsigned int OKMKFMFCJNI_TypeDefinitionIndex = 16429;

struct alignas(8) OKMKFMFCJNI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMKFMFCJNI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKMKFMFCJNI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::OKMKFMFCJNI PJEBHPOIHIG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OKMKFMFCJNI CCPFNEJPEPE)
	{
		return ((::OKMKFMFCJNI(*)(::FlatBuffers::ByteBuffer*, ::OKMKFMFCJNI))((::PBYTE)hIl2Cpp + OKMKFMFCJNI_PJEBHPOIHIG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PJDJCEGCIDI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PJDJCEGCIDI&, ::System::Int32&))((::PBYTE)hIl2Cpp + OKMKFMFCJNI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMKFMFCJNI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::OKMKFMFCJNI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OKMKFMFCJNI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKMKFMFCJNI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PJDJCEGCIDI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PJDJCEGCIDI&))((::PBYTE)hIl2Cpp + OKMKFMFCJNI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMKFMFCJNI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::OKMKFMFCJNI PJEBHPOIHIG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OKMKFMFCJNI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKMKFMFCJNI_PJEBHPOIHIG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
