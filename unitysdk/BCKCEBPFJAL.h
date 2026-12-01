#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PAKCOMKMNAD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BCKCEBPFJAL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BCKCEBPFJAL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BCKCEBPFJAL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x806130)
#define BCKCEBPFJAL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BCKCEBPFJAL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x806120)
#define BCKCEBPFJAL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x806170)
#define BCKCEBPFJAL_OEBGIDGFKMN_1_OFFSET UNITYSDK_OFFSET(0x1688F7D0)
#define BCKCEBPFJAL_OEBGIDGFKMN_OFFSET UNITYSDK_OFFSET(0x1688F760)
#define BCKCEBPFJAL___INIT_OFFSET UNITYSDK_OFFSET(0x806100)

inline static constexpr unsigned int BCKCEBPFJAL_TypeDefinitionIndex = 10384;

struct alignas(8) BCKCEBPFJAL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCKCEBPFJAL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BCKCEBPFJAL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PAKCOMKMNAD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PAKCOMKMNAD&))((::PBYTE)hIl2Cpp + BCKCEBPFJAL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PAKCOMKMNAD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PAKCOMKMNAD&, ::System::Int32&))((::PBYTE)hIl2Cpp + BCKCEBPFJAL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::BCKCEBPFJAL OEBGIDGFKMN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BCKCEBPFJAL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BCKCEBPFJAL_OEBGIDGFKMN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::BCKCEBPFJAL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BCKCEBPFJAL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BCKCEBPFJAL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCKCEBPFJAL_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCKCEBPFJAL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::BCKCEBPFJAL OEBGIDGFKMN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BCKCEBPFJAL CCPFNEJPEPE)
	{
		return ((::BCKCEBPFJAL(*)(::FlatBuffers::ByteBuffer*, ::BCKCEBPFJAL))((::PBYTE)hIl2Cpp + BCKCEBPFJAL_OEBGIDGFKMN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
