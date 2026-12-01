#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DHGAAKJENHA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GAMAGCLJJHE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GAMAGCLJJHE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GAMAGCLJJHE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82C2D0)
#define GAMAGCLJJHE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GAMAGCLJJHE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82C2B0)
#define GAMAGCLJJHE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82C2C0)
#define GAMAGCLJJHE_PHIKFAIEHDF_1_OFFSET UNITYSDK_OFFSET(0x177F8580)
#define GAMAGCLJJHE_PHIKFAIEHDF_OFFSET UNITYSDK_OFFSET(0x177F84E0)
#define GAMAGCLJJHE___INIT_OFFSET UNITYSDK_OFFSET(0x82C290)

inline static constexpr unsigned int GAMAGCLJJHE_TypeDefinitionIndex = 11100;

struct alignas(8) GAMAGCLJJHE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMAGCLJJHE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GAMAGCLJJHE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DHGAAKJENHA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DHGAAKJENHA&, ::System::Int32&))((::PBYTE)hIl2Cpp + GAMAGCLJJHE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DHGAAKJENHA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DHGAAKJENHA&))((::PBYTE)hIl2Cpp + GAMAGCLJJHE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMAGCLJJHE_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMAGCLJJHE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::GAMAGCLJJHE PHIKFAIEHDF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GAMAGCLJJHE CCPFNEJPEPE)
	{
		return ((::GAMAGCLJJHE(*)(::FlatBuffers::ByteBuffer*, ::GAMAGCLJJHE))((::PBYTE)hIl2Cpp + GAMAGCLJJHE_PHIKFAIEHDF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::GAMAGCLJJHE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GAMAGCLJJHE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GAMAGCLJJHE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::GAMAGCLJJHE PHIKFAIEHDF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GAMAGCLJJHE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GAMAGCLJJHE_PHIKFAIEHDF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
