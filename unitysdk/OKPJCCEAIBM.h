#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IFFDBEDNEJF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OKPJCCEAIBM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OKPJCCEAIBM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OKPJCCEAIBM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x93D160)
#define OKPJCCEAIBM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OKPJCCEAIBM_IAAGBMHFMOL_1_OFFSET UNITYSDK_OFFSET(0x1EDB6F40)
#define OKPJCCEAIBM_IAAGBMHFMOL_OFFSET UNITYSDK_OFFSET(0x1EDB6CA0)
#define OKPJCCEAIBM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x93D150)
#define OKPJCCEAIBM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x93D1A0)
#define OKPJCCEAIBM___INIT_OFFSET UNITYSDK_OFFSET(0x93D130)

inline static constexpr unsigned int OKPJCCEAIBM_TypeDefinitionIndex = 13844;

struct alignas(8) OKPJCCEAIBM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKPJCCEAIBM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKPJCCEAIBM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKPJCCEAIBM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::OKPJCCEAIBM IAAGBMHFMOL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OKPJCCEAIBM CCPFNEJPEPE)
	{
		return ((::OKPJCCEAIBM(*)(::FlatBuffers::ByteBuffer*, ::OKPJCCEAIBM))((::PBYTE)hIl2Cpp + OKPJCCEAIBM_IAAGBMHFMOL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IFFDBEDNEJF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IFFDBEDNEJF&))((::PBYTE)hIl2Cpp + OKPJCCEAIBM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IFFDBEDNEJF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IFFDBEDNEJF&, ::System::Int32&))((::PBYTE)hIl2Cpp + OKPJCCEAIBM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::OKPJCCEAIBM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OKPJCCEAIBM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKPJCCEAIBM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OKPJCCEAIBM IAAGBMHFMOL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OKPJCCEAIBM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKPJCCEAIBM_IAAGBMHFMOL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKPJCCEAIBM_IGEMJOIFLJN_OFFSET))(this);
	}
};
