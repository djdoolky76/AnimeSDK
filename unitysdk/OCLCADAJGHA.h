#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ICCMPJEMKDL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OCLCADAJGHA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OCLCADAJGHA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OCLCADAJGHA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A2780)
#define OCLCADAJGHA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OCLCADAJGHA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A27C0)
#define OCLCADAJGHA_NJDNFFJCIBA_1_OFFSET UNITYSDK_OFFSET(0x1D90D100)
#define OCLCADAJGHA_NJDNFFJCIBA_OFFSET UNITYSDK_OFFSET(0x1D90D000)
#define OCLCADAJGHA___INIT_OFFSET UNITYSDK_OFFSET(0x8A2760)

inline static constexpr unsigned int OCLCADAJGHA_TypeDefinitionIndex = 17421;

struct alignas(8) OCLCADAJGHA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCLCADAJGHA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OCLCADAJGHA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::OCLCADAJGHA NJDNFFJCIBA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OCLCADAJGHA CCPFNEJPEPE)
	{
		return ((::OCLCADAJGHA(*)(::FlatBuffers::ByteBuffer*, ::OCLCADAJGHA))((::PBYTE)hIl2Cpp + OCLCADAJGHA_NJDNFFJCIBA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCLCADAJGHA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::OCLCADAJGHA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OCLCADAJGHA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OCLCADAJGHA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OCLCADAJGHA NJDNFFJCIBA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OCLCADAJGHA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OCLCADAJGHA_NJDNFFJCIBA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ICCMPJEMKDL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ICCMPJEMKDL&))((::PBYTE)hIl2Cpp + OCLCADAJGHA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCLCADAJGHA_IGEMJOIFLJN_OFFSET))(this);
	}
};
