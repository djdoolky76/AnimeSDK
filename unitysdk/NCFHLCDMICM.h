#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CIOKJDKLMDA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NCFHLCDMICM_EDEFDHOMPII_1_OFFSET UNITYSDK_OFFSET(0x18C497C0)
#define NCFHLCDMICM_EDEFDHOMPII_OFFSET UNITYSDK_OFFSET(0x18C49750)
#define NCFHLCDMICM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NCFHLCDMICM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NCFHLCDMICM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x857D20)
#define NCFHLCDMICM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NCFHLCDMICM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x857D60)
#define NCFHLCDMICM___INIT_OFFSET UNITYSDK_OFFSET(0x857D00)

inline static constexpr unsigned int NCFHLCDMICM_TypeDefinitionIndex = 15293;

struct alignas(8) NCFHLCDMICM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCFHLCDMICM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NCFHLCDMICM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CIOKJDKLMDA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CIOKJDKLMDA&))((::PBYTE)hIl2Cpp + NCFHLCDMICM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::NCFHLCDMICM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NCFHLCDMICM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NCFHLCDMICM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCFHLCDMICM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::NCFHLCDMICM EDEFDHOMPII(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NCFHLCDMICM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NCFHLCDMICM_EDEFDHOMPII_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NCFHLCDMICM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::NCFHLCDMICM EDEFDHOMPII_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NCFHLCDMICM CCPFNEJPEPE)
	{
		return ((::NCFHLCDMICM(*)(::FlatBuffers::ByteBuffer*, ::NCFHLCDMICM))((::PBYTE)hIl2Cpp + NCFHLCDMICM_EDEFDHOMPII_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
