#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FFINKJDKDEJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PBHIDOHOBLC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PBHIDOHOBLC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PBHIDOHOBLC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8447A0)
#define PBHIDOHOBLC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PBHIDOHOBLC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8447E0)
#define PBHIDOHOBLC_NFPBCEBECIO_1_OFFSET UNITYSDK_OFFSET(0x1809E320)
#define PBHIDOHOBLC_NFPBCEBECIO_OFFSET UNITYSDK_OFFSET(0x1809E2C0)
#define PBHIDOHOBLC___INIT_OFFSET UNITYSDK_OFFSET(0x844780)

inline static constexpr unsigned int PBHIDOHOBLC_TypeDefinitionIndex = 13540;

struct alignas(8) PBHIDOHOBLC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBHIDOHOBLC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PBHIDOHOBLC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PBHIDOHOBLC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PBHIDOHOBLC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PBHIDOHOBLC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PBHIDOHOBLC NFPBCEBECIO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PBHIDOHOBLC CCPFNEJPEPE)
	{
		return ((::PBHIDOHOBLC(*)(::FlatBuffers::ByteBuffer*, ::PBHIDOHOBLC))((::PBYTE)hIl2Cpp + PBHIDOHOBLC_NFPBCEBECIO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::PBHIDOHOBLC NFPBCEBECIO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PBHIDOHOBLC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PBHIDOHOBLC_NFPBCEBECIO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FFINKJDKDEJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FFINKJDKDEJ&))((::PBYTE)hIl2Cpp + PBHIDOHOBLC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBHIDOHOBLC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBHIDOHOBLC_ELHEGLOJKPK_OFFSET))(this);
	}
};
