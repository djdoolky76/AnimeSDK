#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DMAPLINDNEM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OOOFEEDFOMA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OOOFEEDFOMA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OOOFEEDFOMA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x92C7E0)
#define OOOFEEDFOMA_FKDHLNCMAJE_1_OFFSET UNITYSDK_OFFSET(0x1E797E70)
#define OOOFEEDFOMA_FKDHLNCMAJE_OFFSET UNITYSDK_OFFSET(0x1E797E10)
#define OOOFEEDFOMA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OOOFEEDFOMA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x92C830)
#define OOOFEEDFOMA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x92C820)
#define OOOFEEDFOMA___INIT_OFFSET UNITYSDK_OFFSET(0x92C7C0)

inline static constexpr unsigned int OOOFEEDFOMA_TypeDefinitionIndex = 9557;

struct alignas(8) OOOFEEDFOMA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOOFEEDFOMA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OOOFEEDFOMA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DMAPLINDNEM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DMAPLINDNEM&))((::PBYTE)hIl2Cpp + OOOFEEDFOMA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::OOOFEEDFOMA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OOOFEEDFOMA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OOOFEEDFOMA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOOFEEDFOMA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::OOOFEEDFOMA FKDHLNCMAJE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OOOFEEDFOMA CCPFNEJPEPE)
	{
		return ((::OOOFEEDFOMA(*)(::FlatBuffers::ByteBuffer*, ::OOOFEEDFOMA))((::PBYTE)hIl2Cpp + OOOFEEDFOMA_FKDHLNCMAJE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::OOOFEEDFOMA FKDHLNCMAJE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OOOFEEDFOMA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OOOFEEDFOMA_FKDHLNCMAJE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DMAPLINDNEM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DMAPLINDNEM&, ::System::Int32&))((::PBYTE)hIl2Cpp + OOOFEEDFOMA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOOFEEDFOMA_ELHEGLOJKPK_OFFSET))(this);
	}
};
