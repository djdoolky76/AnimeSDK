#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HEBBGEEOEHB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KCCLAFLKLBN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KCCLAFLKLBN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KCCLAFLKLBN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x85D4A0)
#define KCCLAFLKLBN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KCCLAFLKLBN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x85D4E0)
#define KCCLAFLKLBN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x85D4F0)
#define KCCLAFLKLBN_PHENJNPLGAH_1_OFFSET UNITYSDK_OFFSET(0x18D59640)
#define KCCLAFLKLBN_PHENJNPLGAH_OFFSET UNITYSDK_OFFSET(0x18D59340)
#define KCCLAFLKLBN___INIT_OFFSET UNITYSDK_OFFSET(0x85D480)

inline static constexpr unsigned int KCCLAFLKLBN_TypeDefinitionIndex = 16652;

struct alignas(8) KCCLAFLKLBN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCLAFLKLBN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KCCLAFLKLBN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KCCLAFLKLBN PHENJNPLGAH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KCCLAFLKLBN CCPFNEJPEPE)
	{
		return ((::KCCLAFLKLBN(*)(::FlatBuffers::ByteBuffer*, ::KCCLAFLKLBN))((::PBYTE)hIl2Cpp + KCCLAFLKLBN_PHENJNPLGAH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::KCCLAFLKLBN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KCCLAFLKLBN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KCCLAFLKLBN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HEBBGEEOEHB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HEBBGEEOEHB&, ::System::Int32&))((::PBYTE)hIl2Cpp + KCCLAFLKLBN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCLAFLKLBN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::KCCLAFLKLBN PHENJNPLGAH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KCCLAFLKLBN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KCCLAFLKLBN_PHENJNPLGAH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HEBBGEEOEHB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HEBBGEEOEHB&))((::PBYTE)hIl2Cpp + KCCLAFLKLBN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCLAFLKLBN_ELHEGLOJKPK_OFFSET))(this);
	}
};
