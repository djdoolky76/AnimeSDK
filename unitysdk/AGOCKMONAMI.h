#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LGMCBFHKCOB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AGOCKMONAMI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AGOCKMONAMI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AGOCKMONAMI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x805D00)
#define AGOCKMONAMI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AGOCKMONAMI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x805CF0)
#define AGOCKMONAMI_IKMKPLGBMJF_1_OFFSET UNITYSDK_OFFSET(0x16887D00)
#define AGOCKMONAMI_IKMKPLGBMJF_OFFSET UNITYSDK_OFFSET(0x16887C60)
#define AGOCKMONAMI___INIT_OFFSET UNITYSDK_OFFSET(0x805CD0)

inline static constexpr unsigned int AGOCKMONAMI_TypeDefinitionIndex = 14754;

struct alignas(8) AGOCKMONAMI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGOCKMONAMI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGOCKMONAMI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::AGOCKMONAMI IKMKPLGBMJF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AGOCKMONAMI CCPFNEJPEPE)
	{
		return ((::AGOCKMONAMI(*)(::FlatBuffers::ByteBuffer*, ::AGOCKMONAMI))((::PBYTE)hIl2Cpp + AGOCKMONAMI_IKMKPLGBMJF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::AGOCKMONAMI IKMKPLGBMJF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AGOCKMONAMI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGOCKMONAMI_IKMKPLGBMJF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGOCKMONAMI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::AGOCKMONAMI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AGOCKMONAMI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGOCKMONAMI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGOCKMONAMI_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LGMCBFHKCOB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LGMCBFHKCOB&))((::PBYTE)hIl2Cpp + AGOCKMONAMI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
