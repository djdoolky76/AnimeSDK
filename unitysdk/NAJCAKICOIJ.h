#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ICCPNGIJLDO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NAJCAKICOIJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NAJCAKICOIJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NAJCAKICOIJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x843900)
#define NAJCAKICOIJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NAJCAKICOIJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8438E0)
#define NAJCAKICOIJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8438F0)
#define NAJCAKICOIJ_LEAABJHFEMD_1_OFFSET UNITYSDK_OFFSET(0x18081280)
#define NAJCAKICOIJ_LEAABJHFEMD_OFFSET UNITYSDK_OFFSET(0x180811E0)
#define NAJCAKICOIJ___INIT_OFFSET UNITYSDK_OFFSET(0x8438C0)

inline static constexpr unsigned int NAJCAKICOIJ_TypeDefinitionIndex = 11075;

struct alignas(8) NAJCAKICOIJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAJCAKICOIJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NAJCAKICOIJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 IBKOOPDHFHI, ::System::Int32 KEMPMLLAHKG, ::ICCPNGIJLDO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::ICCPNGIJLDO&, ::System::Int32&))((::PBYTE)hIl2Cpp + NAJCAKICOIJ_IANIECCBACE_OFFSET))(this, IBKOOPDHFHI, KEMPMLLAHKG, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::NAJCAKICOIJ LEAABJHFEMD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NAJCAKICOIJ CCPFNEJPEPE)
	{
		return ((::NAJCAKICOIJ(*)(::FlatBuffers::ByteBuffer*, ::NAJCAKICOIJ))((::PBYTE)hIl2Cpp + NAJCAKICOIJ_LEAABJHFEMD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::NAJCAKICOIJ LEAABJHFEMD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NAJCAKICOIJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NAJCAKICOIJ_LEAABJHFEMD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAJCAKICOIJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::NAJCAKICOIJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NAJCAKICOIJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NAJCAKICOIJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ICCPNGIJLDO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ICCPNGIJLDO&))((::PBYTE)hIl2Cpp + NAJCAKICOIJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAJCAKICOIJ_ELHEGLOJKPK_OFFSET))(this);
	}
};
