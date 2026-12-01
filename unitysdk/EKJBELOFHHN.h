#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IPEGFIHCKLL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EKJBELOFHHN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EKJBELOFHHN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EKJBELOFHHN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8365E0)
#define EKJBELOFHHN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EKJBELOFHHN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8365C0)
#define EKJBELOFHHN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8365D0)
#define EKJBELOFHHN_MEJPPGNLEDF_1_OFFSET UNITYSDK_OFFSET(0x17B04020)
#define EKJBELOFHHN_MEJPPGNLEDF_OFFSET UNITYSDK_OFFSET(0x17B03FB0)
#define EKJBELOFHHN___INIT_OFFSET UNITYSDK_OFFSET(0x8365A0)

inline static constexpr unsigned int EKJBELOFHHN_TypeDefinitionIndex = 15147;

struct alignas(8) EKJBELOFHHN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKJBELOFHHN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EKJBELOFHHN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IPEGFIHCKLL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IPEGFIHCKLL&, ::System::Int32&))((::PBYTE)hIl2Cpp + EKJBELOFHHN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKJBELOFHHN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::EKJBELOFHHN MEJPPGNLEDF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EKJBELOFHHN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EKJBELOFHHN_MEJPPGNLEDF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::EKJBELOFHHN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EKJBELOFHHN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EKJBELOFHHN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IPEGFIHCKLL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IPEGFIHCKLL&))((::PBYTE)hIl2Cpp + EKJBELOFHHN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKJBELOFHHN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::EKJBELOFHHN MEJPPGNLEDF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EKJBELOFHHN CCPFNEJPEPE)
	{
		return ((::EKJBELOFHHN(*)(::FlatBuffers::ByteBuffer*, ::EKJBELOFHHN))((::PBYTE)hIl2Cpp + EKJBELOFHHN_MEJPPGNLEDF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
