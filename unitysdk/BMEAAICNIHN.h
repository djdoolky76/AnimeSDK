#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DCGKCOBNDIA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BMEAAICNIHN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BMEAAICNIHN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BMEAAICNIHN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x863040)
#define BMEAAICNIHN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BMEAAICNIHN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x863080)
#define BMEAAICNIHN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x863030)
#define BMEAAICNIHN_MDGCMHDHLJO_1_OFFSET UNITYSDK_OFFSET(0x1901C7E0)
#define BMEAAICNIHN_MDGCMHDHLJO_OFFSET UNITYSDK_OFFSET(0x1901C620)
#define BMEAAICNIHN___INIT_OFFSET UNITYSDK_OFFSET(0x863010)

inline static constexpr unsigned int BMEAAICNIHN_TypeDefinitionIndex = 10045;

struct alignas(8) BMEAAICNIHN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMEAAICNIHN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BMEAAICNIHN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMEAAICNIHN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::BMEAAICNIHN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BMEAAICNIHN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BMEAAICNIHN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DCGKCOBNDIA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DCGKCOBNDIA&))((::PBYTE)hIl2Cpp + BMEAAICNIHN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::BMEAAICNIHN MDGCMHDHLJO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BMEAAICNIHN CCPFNEJPEPE)
	{
		return ((::BMEAAICNIHN(*)(::FlatBuffers::ByteBuffer*, ::BMEAAICNIHN))((::PBYTE)hIl2Cpp + BMEAAICNIHN_MDGCMHDHLJO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DCGKCOBNDIA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DCGKCOBNDIA&, ::System::Int32&))((::PBYTE)hIl2Cpp + BMEAAICNIHN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::BMEAAICNIHN MDGCMHDHLJO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BMEAAICNIHN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BMEAAICNIHN_MDGCMHDHLJO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMEAAICNIHN_ELHEGLOJKPK_OFFSET))(this);
	}
};
