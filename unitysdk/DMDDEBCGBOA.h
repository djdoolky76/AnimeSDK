#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IMEBANADKAI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DMDDEBCGBOA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DMDDEBCGBOA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DMDDEBCGBOA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80F800)
#define DMDDEBCGBOA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DMDDEBCGBOA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x80F840)
#define DMDDEBCGBOA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80F7F0)
#define DMDDEBCGBOA_MFKALGEGLAN_1_OFFSET UNITYSDK_OFFSET(0x16B36170)
#define DMDDEBCGBOA_MFKALGEGLAN_OFFSET UNITYSDK_OFFSET(0x16B360D0)
#define DMDDEBCGBOA___INIT_OFFSET UNITYSDK_OFFSET(0x80F7D0)

inline static constexpr unsigned int DMDDEBCGBOA_TypeDefinitionIndex = 9312;

struct alignas(8) DMDDEBCGBOA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMDDEBCGBOA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DMDDEBCGBOA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMDDEBCGBOA_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IMEBANADKAI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IMEBANADKAI&))((::PBYTE)hIl2Cpp + DMDDEBCGBOA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::DMDDEBCGBOA MFKALGEGLAN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DMDDEBCGBOA CCPFNEJPEPE)
	{
		return ((::DMDDEBCGBOA(*)(::FlatBuffers::ByteBuffer*, ::DMDDEBCGBOA))((::PBYTE)hIl2Cpp + DMDDEBCGBOA_MFKALGEGLAN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMDDEBCGBOA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::DMDDEBCGBOA MFKALGEGLAN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DMDDEBCGBOA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DMDDEBCGBOA_MFKALGEGLAN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::DMDDEBCGBOA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DMDDEBCGBOA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DMDDEBCGBOA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IMEBANADKAI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IMEBANADKAI&, ::System::Int32&))((::PBYTE)hIl2Cpp + DMDDEBCGBOA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
