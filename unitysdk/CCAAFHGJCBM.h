#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AOBFBAGKICE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CCAAFHGJCBM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CCAAFHGJCBM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CCAAFHGJCBM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7AA8B0)
#define CCAAFHGJCBM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CCAAFHGJCBM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7AA900)
#define CCAAFHGJCBM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7AA8F0)
#define CCAAFHGJCBM_MNPADOCOCHJ_1_OFFSET UNITYSDK_OFFSET(0x1458F0D0)
#define CCAAFHGJCBM_MNPADOCOCHJ_OFFSET UNITYSDK_OFFSET(0x1458F010)
#define CCAAFHGJCBM___INIT_OFFSET UNITYSDK_OFFSET(0x7AA890)

inline static constexpr unsigned int CCAAFHGJCBM_TypeDefinitionIndex = 11065;

struct alignas(8) CCAAFHGJCBM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCAAFHGJCBM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CCAAFHGJCBM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::CCAAFHGJCBM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CCAAFHGJCBM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CCAAFHGJCBM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CCAAFHGJCBM MNPADOCOCHJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CCAAFHGJCBM CCPFNEJPEPE)
	{
		return ((::CCAAFHGJCBM(*)(::FlatBuffers::ByteBuffer*, ::CCAAFHGJCBM))((::PBYTE)hIl2Cpp + CCAAFHGJCBM_MNPADOCOCHJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCAAFHGJCBM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::CCAAFHGJCBM MNPADOCOCHJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CCAAFHGJCBM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CCAAFHGJCBM_MNPADOCOCHJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCAAFHGJCBM_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AOBFBAGKICE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AOBFBAGKICE&, ::System::Int32&))((::PBYTE)hIl2Cpp + CCAAFHGJCBM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AOBFBAGKICE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AOBFBAGKICE&))((::PBYTE)hIl2Cpp + CCAAFHGJCBM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
