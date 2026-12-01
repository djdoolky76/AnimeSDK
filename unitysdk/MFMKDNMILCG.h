#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GPEJLEDOOFF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MFMKDNMILCG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MFMKDNMILCG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MFMKDNMILCG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8D5AA0)
#define MFMKDNMILCG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MFMKDNMILCG_HAGMMJONLPM_1_OFFSET UNITYSDK_OFFSET(0x1E0BE400)
#define MFMKDNMILCG_HAGMMJONLPM_OFFSET UNITYSDK_OFFSET(0x1E0BE390)
#define MFMKDNMILCG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8D5AE0)
#define MFMKDNMILCG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8D5A90)
#define MFMKDNMILCG___INIT_OFFSET UNITYSDK_OFFSET(0x8D5A70)

inline static constexpr unsigned int MFMKDNMILCG_TypeDefinitionIndex = 9540;

struct alignas(8) MFMKDNMILCG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMKDNMILCG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MFMKDNMILCG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::MFMKDNMILCG HAGMMJONLPM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MFMKDNMILCG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MFMKDNMILCG_HAGMMJONLPM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMKDNMILCG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::MFMKDNMILCG HAGMMJONLPM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MFMKDNMILCG CCPFNEJPEPE)
	{
		return ((::MFMKDNMILCG(*)(::FlatBuffers::ByteBuffer*, ::MFMKDNMILCG))((::PBYTE)hIl2Cpp + MFMKDNMILCG_HAGMMJONLPM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::MFMKDNMILCG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MFMKDNMILCG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MFMKDNMILCG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMKDNMILCG_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GPEJLEDOOFF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GPEJLEDOOFF&))((::PBYTE)hIl2Cpp + MFMKDNMILCG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GPEJLEDOOFF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GPEJLEDOOFF&, ::System::Int32&))((::PBYTE)hIl2Cpp + MFMKDNMILCG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
