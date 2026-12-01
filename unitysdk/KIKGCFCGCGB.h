#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AODJEDMDLOD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KIKGCFCGCGB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KIKGCFCGCGB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KIKGCFCGCGB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8429B0)
#define KIKGCFCGCGB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KIKGCFCGCGB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8429F0)
#define KIKGCFCGCGB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x842A00)
#define KIKGCFCGCGB_JJPMGDDLIPG_1_OFFSET UNITYSDK_OFFSET(0x18069E30)
#define KIKGCFCGCGB_JJPMGDDLIPG_OFFSET UNITYSDK_OFFSET(0x18069B50)
#define KIKGCFCGCGB___INIT_OFFSET UNITYSDK_OFFSET(0x842990)

inline static constexpr unsigned int KIKGCFCGCGB_TypeDefinitionIndex = 17914;

struct alignas(8) KIKGCFCGCGB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIKGCFCGCGB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KIKGCFCGCGB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::KIKGCFCGCGB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KIKGCFCGCGB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KIKGCFCGCGB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KIKGCFCGCGB JJPMGDDLIPG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KIKGCFCGCGB CCPFNEJPEPE)
	{
		return ((::KIKGCFCGCGB(*)(::FlatBuffers::ByteBuffer*, ::KIKGCFCGCGB))((::PBYTE)hIl2Cpp + KIKGCFCGCGB_JJPMGDDLIPG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIKGCFCGCGB_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 HIDFAFNNBFH, ::System::Int32 OLBNNPBCIOO, ::AODJEDMDLOD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::AODJEDMDLOD&, ::System::Int32&))((::PBYTE)hIl2Cpp + KIKGCFCGCGB_IANIECCBACE_OFFSET))(this, HIDFAFNNBFH, OLBNNPBCIOO, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AODJEDMDLOD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AODJEDMDLOD&))((::PBYTE)hIl2Cpp + KIKGCFCGCGB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIKGCFCGCGB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::KIKGCFCGCGB JJPMGDDLIPG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KIKGCFCGCGB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KIKGCFCGCGB_JJPMGDDLIPG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
