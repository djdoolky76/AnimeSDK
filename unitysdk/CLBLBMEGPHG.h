#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AFLBIKMIHGH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CLBLBMEGPHG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CLBLBMEGPHG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CLBLBMEGPHG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7AAC20)
#define CLBLBMEGPHG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CLBLBMEGPHG_HPGPFOAEJGO_1_OFFSET UNITYSDK_OFFSET(0x14598130)
#define CLBLBMEGPHG_HPGPFOAEJGO_OFFSET UNITYSDK_OFFSET(0x14597F90)
#define CLBLBMEGPHG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7AAC60)
#define CLBLBMEGPHG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7AAC10)
#define CLBLBMEGPHG___INIT_OFFSET UNITYSDK_OFFSET(0x7AABF0)

inline static constexpr unsigned int CLBLBMEGPHG_TypeDefinitionIndex = 14762;

struct alignas(8) CLBLBMEGPHG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLBLBMEGPHG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CLBLBMEGPHG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CLBLBMEGPHG HPGPFOAEJGO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CLBLBMEGPHG CCPFNEJPEPE)
	{
		return ((::CLBLBMEGPHG(*)(::FlatBuffers::ByteBuffer*, ::CLBLBMEGPHG))((::PBYTE)hIl2Cpp + CLBLBMEGPHG_HPGPFOAEJGO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AFLBIKMIHGH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AFLBIKMIHGH&))((::PBYTE)hIl2Cpp + CLBLBMEGPHG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLBLBMEGPHG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::CLBLBMEGPHG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CLBLBMEGPHG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CLBLBMEGPHG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLBLBMEGPHG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::CLBLBMEGPHG HPGPFOAEJGO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CLBLBMEGPHG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CLBLBMEGPHG_HPGPFOAEJGO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AFLBIKMIHGH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AFLBIKMIHGH&, ::System::Int32&))((::PBYTE)hIl2Cpp + CLBLBMEGPHG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
