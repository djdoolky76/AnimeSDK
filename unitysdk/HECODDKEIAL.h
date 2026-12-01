#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IPDHJFGIFEA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HECODDKEIAL_BMLHECGKAAE_1_OFFSET UNITYSDK_OFFSET(0x1454A290)
#define HECODDKEIAL_BMLHECGKAAE_OFFSET UNITYSDK_OFFSET(0x14549F70)
#define HECODDKEIAL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HECODDKEIAL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HECODDKEIAL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A7B90)
#define HECODDKEIAL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HECODDKEIAL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7A7B70)
#define HECODDKEIAL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A7B80)
#define HECODDKEIAL___INIT_OFFSET UNITYSDK_OFFSET(0x7A7B50)

inline static constexpr unsigned int HECODDKEIAL_TypeDefinitionIndex = 10164;

struct alignas(8) HECODDKEIAL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HECODDKEIAL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HECODDKEIAL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HECODDKEIAL BMLHECGKAAE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HECODDKEIAL CCPFNEJPEPE)
	{
		return ((::HECODDKEIAL(*)(::FlatBuffers::ByteBuffer*, ::HECODDKEIAL))((::PBYTE)hIl2Cpp + HECODDKEIAL_BMLHECGKAAE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 CDEEIFBGDNA, ::System::Int32 KEFDENCENCK, ::IPDHJFGIFEA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::IPDHJFGIFEA&, ::System::Int32&))((::PBYTE)hIl2Cpp + HECODDKEIAL_IANIECCBACE_OFFSET))(this, CDEEIFBGDNA, KEFDENCENCK, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HECODDKEIAL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::HECODDKEIAL BMLHECGKAAE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HECODDKEIAL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HECODDKEIAL_BMLHECGKAAE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HECODDKEIAL_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IPDHJFGIFEA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IPDHJFGIFEA&))((::PBYTE)hIl2Cpp + HECODDKEIAL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::HECODDKEIAL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HECODDKEIAL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HECODDKEIAL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
