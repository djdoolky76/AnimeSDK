#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GBMOICIHOAD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DAEJLMHONPM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DAEJLMHONPM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DAEJLMHONPM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B9760)
#define DAEJLMHONPM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DAEJLMHONPM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B97A0)
#define DAEJLMHONPM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B9750)
#define DAEJLMHONPM_LBADBBILJBO_1_OFFSET UNITYSDK_OFFSET(0x149DE780)
#define DAEJLMHONPM_LBADBBILJBO_OFFSET UNITYSDK_OFFSET(0x149DE720)
#define DAEJLMHONPM___INIT_OFFSET UNITYSDK_OFFSET(0x7B9730)

inline static constexpr unsigned int DAEJLMHONPM_TypeDefinitionIndex = 10381;

struct alignas(8) DAEJLMHONPM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAEJLMHONPM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DAEJLMHONPM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAEJLMHONPM_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAEJLMHONPM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::DAEJLMHONPM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DAEJLMHONPM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DAEJLMHONPM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GBMOICIHOAD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GBMOICIHOAD&))((::PBYTE)hIl2Cpp + DAEJLMHONPM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GBMOICIHOAD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GBMOICIHOAD&, ::System::Int32&))((::PBYTE)hIl2Cpp + DAEJLMHONPM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::DAEJLMHONPM LBADBBILJBO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DAEJLMHONPM CCPFNEJPEPE)
	{
		return ((::DAEJLMHONPM(*)(::FlatBuffers::ByteBuffer*, ::DAEJLMHONPM))((::PBYTE)hIl2Cpp + DAEJLMHONPM_LBADBBILJBO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::DAEJLMHONPM LBADBBILJBO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DAEJLMHONPM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DAEJLMHONPM_LBADBBILJBO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
