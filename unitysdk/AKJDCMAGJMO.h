#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JONHOIIOJBP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AKJDCMAGJMO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AKJDCMAGJMO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AKJDCMAGJMO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x805E00)
#define AKJDCMAGJMO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AKJDCMAGJMO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x805E50)
#define AKJDCMAGJMO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x805E40)
#define AKJDCMAGJMO_JNNGHIFIIKK_1_OFFSET UNITYSDK_OFFSET(0x1688BD10)
#define AKJDCMAGJMO_JNNGHIFIIKK_OFFSET UNITYSDK_OFFSET(0x1688BC10)
#define AKJDCMAGJMO___INIT_OFFSET UNITYSDK_OFFSET(0x805DE0)

inline static constexpr unsigned int AKJDCMAGJMO_TypeDefinitionIndex = 14659;

struct alignas(8) AKJDCMAGJMO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKJDCMAGJMO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKJDCMAGJMO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::AKJDCMAGJMO JNNGHIFIIKK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AKJDCMAGJMO CCPFNEJPEPE)
	{
		return ((::AKJDCMAGJMO(*)(::FlatBuffers::ByteBuffer*, ::AKJDCMAGJMO))((::PBYTE)hIl2Cpp + AKJDCMAGJMO_JNNGHIFIIKK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::AKJDCMAGJMO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AKJDCMAGJMO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKJDCMAGJMO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKJDCMAGJMO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::AKJDCMAGJMO JNNGHIFIIKK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AKJDCMAGJMO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKJDCMAGJMO_JNNGHIFIIKK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKJDCMAGJMO_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JONHOIIOJBP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JONHOIIOJBP&))((::PBYTE)hIl2Cpp + AKJDCMAGJMO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JONHOIIOJBP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JONHOIIOJBP&, ::System::Int32&))((::PBYTE)hIl2Cpp + AKJDCMAGJMO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
