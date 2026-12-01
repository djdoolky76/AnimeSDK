#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KPMHAOFFINC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JILOHKIHHLN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JILOHKIHHLN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JILOHKIHHLN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x829950)
#define JILOHKIHHLN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JILOHKIHHLN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x829940)
#define JILOHKIHHLN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x829930)
#define JILOHKIHHLN_MLALKPAMBFL_1_OFFSET UNITYSDK_OFFSET(0x1770F5B0)
#define JILOHKIHHLN_MLALKPAMBFL_OFFSET UNITYSDK_OFFSET(0x1770F510)
#define JILOHKIHHLN___INIT_OFFSET UNITYSDK_OFFSET(0x829910)

inline static constexpr unsigned int JILOHKIHHLN_TypeDefinitionIndex = 15363;

struct alignas(8) JILOHKIHHLN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JILOHKIHHLN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JILOHKIHHLN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JILOHKIHHLN_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KPMHAOFFINC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KPMHAOFFINC&, ::System::Int32&))((::PBYTE)hIl2Cpp + JILOHKIHHLN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JILOHKIHHLN_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KPMHAOFFINC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KPMHAOFFINC&))((::PBYTE)hIl2Cpp + JILOHKIHHLN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::JILOHKIHHLN MLALKPAMBFL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JILOHKIHHLN CCPFNEJPEPE)
	{
		return ((::JILOHKIHHLN(*)(::FlatBuffers::ByteBuffer*, ::JILOHKIHHLN))((::PBYTE)hIl2Cpp + JILOHKIHHLN_MLALKPAMBFL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::JILOHKIHHLN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JILOHKIHHLN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JILOHKIHHLN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::JILOHKIHHLN MLALKPAMBFL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JILOHKIHHLN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JILOHKIHHLN_MLALKPAMBFL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
