#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PLIBDLFEPKM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DGGHKGEHCKD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DGGHKGEHCKD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DGGHKGEHCKD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B9990)
#define DGGHKGEHCKD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DGGHKGEHCKD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B99D0)
#define DGGHKGEHCKD_NGNAEJMPGKA_1_OFFSET UNITYSDK_OFFSET(0x149E5D80)
#define DGGHKGEHCKD_NGNAEJMPGKA_OFFSET UNITYSDK_OFFSET(0x149E5D10)
#define DGGHKGEHCKD___INIT_OFFSET UNITYSDK_OFFSET(0x7B9970)

inline static constexpr unsigned int DGGHKGEHCKD_TypeDefinitionIndex = 15400;

struct alignas(8) DGGHKGEHCKD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGGHKGEHCKD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DGGHKGEHCKD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PLIBDLFEPKM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PLIBDLFEPKM&))((::PBYTE)hIl2Cpp + DGGHKGEHCKD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::DGGHKGEHCKD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DGGHKGEHCKD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DGGHKGEHCKD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGGHKGEHCKD_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGGHKGEHCKD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::DGGHKGEHCKD NGNAEJMPGKA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DGGHKGEHCKD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DGGHKGEHCKD_NGNAEJMPGKA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::DGGHKGEHCKD NGNAEJMPGKA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DGGHKGEHCKD CCPFNEJPEPE)
	{
		return ((::DGGHKGEHCKD(*)(::FlatBuffers::ByteBuffer*, ::DGGHKGEHCKD))((::PBYTE)hIl2Cpp + DGGHKGEHCKD_NGNAEJMPGKA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
