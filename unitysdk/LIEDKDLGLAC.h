#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MODOKHHDPJF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LIEDKDLGLAC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LIEDKDLGLAC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LIEDKDLGLAC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82A5A0)
#define LIEDKDLGLAC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LIEDKDLGLAC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82A5E0)
#define LIEDKDLGLAC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82A590)
#define LIEDKDLGLAC_OAIHHMHBDAN_1_OFFSET UNITYSDK_OFFSET(0x17726B70)
#define LIEDKDLGLAC_OAIHHMHBDAN_OFFSET UNITYSDK_OFFSET(0x17726B10)
#define LIEDKDLGLAC___INIT_OFFSET UNITYSDK_OFFSET(0x82A570)

inline static constexpr unsigned int LIEDKDLGLAC_TypeDefinitionIndex = 13822;

struct alignas(8) LIEDKDLGLAC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIEDKDLGLAC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LIEDKDLGLAC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIEDKDLGLAC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::LIEDKDLGLAC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LIEDKDLGLAC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LIEDKDLGLAC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIEDKDLGLAC_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MODOKHHDPJF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MODOKHHDPJF&))((::PBYTE)hIl2Cpp + LIEDKDLGLAC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::LIEDKDLGLAC OAIHHMHBDAN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LIEDKDLGLAC CCPFNEJPEPE)
	{
		return ((::LIEDKDLGLAC(*)(::FlatBuffers::ByteBuffer*, ::LIEDKDLGLAC))((::PBYTE)hIl2Cpp + LIEDKDLGLAC_OAIHHMHBDAN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::LIEDKDLGLAC OAIHHMHBDAN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LIEDKDLGLAC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LIEDKDLGLAC_OAIHHMHBDAN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MODOKHHDPJF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MODOKHHDPJF&, ::System::Int32&))((::PBYTE)hIl2Cpp + LIEDKDLGLAC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
