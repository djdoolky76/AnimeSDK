#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OPHOAPCMJKB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define POPHNIGGNNP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define POPHNIGGNNP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define POPHNIGGNNP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x92D860)
#define POPHNIGGNNP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define POPHNIGGNNP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x92D8A0)
#define POPHNIGGNNP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x92D8B0)
#define POPHNIGGNNP_LCOKNMIHPKP_1_OFFSET UNITYSDK_OFFSET(0x1E7C9B60)
#define POPHNIGGNNP_LCOKNMIHPKP_OFFSET UNITYSDK_OFFSET(0x1E7C9AF0)
#define POPHNIGGNNP___INIT_OFFSET UNITYSDK_OFFSET(0x92D840)

inline static constexpr unsigned int POPHNIGGNNP_TypeDefinitionIndex = 17595;

struct alignas(8) POPHNIGGNNP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + POPHNIGGNNP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + POPHNIGGNNP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::POPHNIGGNNP LCOKNMIHPKP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::POPHNIGGNNP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + POPHNIGGNNP_LCOKNMIHPKP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::POPHNIGGNNP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::POPHNIGGNNP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + POPHNIGGNNP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + POPHNIGGNNP_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OPHOAPCMJKB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OPHOAPCMJKB&))((::PBYTE)hIl2Cpp + POPHNIGGNNP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 AMBBKOIFIDA, ::System::Int32 HGFOCCEBMCA, ::OPHOAPCMJKB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::OPHOAPCMJKB&, ::System::Int32&))((::PBYTE)hIl2Cpp + POPHNIGGNNP_IANIECCBACE_OFFSET))(this, AMBBKOIFIDA, HGFOCCEBMCA, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::POPHNIGGNNP LCOKNMIHPKP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::POPHNIGGNNP CCPFNEJPEPE)
	{
		return ((::POPHNIGGNNP(*)(::FlatBuffers::ByteBuffer*, ::POPHNIGGNNP))((::PBYTE)hIl2Cpp + POPHNIGGNNP_LCOKNMIHPKP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + POPHNIGGNNP_IGEMJOIFLJN_OFFSET))(this);
	}
};
