#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NBOPIHNCHKA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EHHMNEDOJDG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EHHMNEDOJDG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EHHMNEDOJDG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8156D0)
#define EHHMNEDOJDG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EHHMNEDOJDG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8156B0)
#define EHHMNEDOJDG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8156C0)
#define EHHMNEDOJDG_NFCNFCMOAOE_1_OFFSET UNITYSDK_OFFSET(0x16D0E420)
#define EHHMNEDOJDG_NFCNFCMOAOE_OFFSET UNITYSDK_OFFSET(0x16D0E3B0)
#define EHHMNEDOJDG___INIT_OFFSET UNITYSDK_OFFSET(0x815690)

inline static constexpr unsigned int EHHMNEDOJDG_TypeDefinitionIndex = 13171;

struct alignas(8) EHHMNEDOJDG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHHMNEDOJDG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EHHMNEDOJDG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NBOPIHNCHKA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NBOPIHNCHKA&))((::PBYTE)hIl2Cpp + EHHMNEDOJDG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NBOPIHNCHKA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NBOPIHNCHKA&, ::System::Int32&))((::PBYTE)hIl2Cpp + EHHMNEDOJDG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHHMNEDOJDG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::EHHMNEDOJDG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EHHMNEDOJDG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EHHMNEDOJDG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::EHHMNEDOJDG NFCNFCMOAOE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EHHMNEDOJDG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EHHMNEDOJDG_NFCNFCMOAOE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::EHHMNEDOJDG NFCNFCMOAOE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EHHMNEDOJDG CCPFNEJPEPE)
	{
		return ((::EHHMNEDOJDG(*)(::FlatBuffers::ByteBuffer*, ::EHHMNEDOJDG))((::PBYTE)hIl2Cpp + EHHMNEDOJDG_NFCNFCMOAOE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EHHMNEDOJDG_ELHEGLOJKPK_OFFSET))(this);
	}
};
