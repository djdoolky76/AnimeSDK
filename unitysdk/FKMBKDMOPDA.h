#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IFNHGJHCFKA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FKMBKDMOPDA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FKMBKDMOPDA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FKMBKDMOPDA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x817110)
#define FKMBKDMOPDA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FKMBKDMOPDA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x817150)
#define FKMBKDMOPDA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x817160)
#define FKMBKDMOPDA_PBJIFLLLIHI_1_OFFSET UNITYSDK_OFFSET(0x16DE8B80)
#define FKMBKDMOPDA_PBJIFLLLIHI_OFFSET UNITYSDK_OFFSET(0x16DE8A40)
#define FKMBKDMOPDA___INIT_OFFSET UNITYSDK_OFFSET(0x8170F0)

inline static constexpr unsigned int FKMBKDMOPDA_TypeDefinitionIndex = 13589;

struct alignas(8) FKMBKDMOPDA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKMBKDMOPDA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FKMBKDMOPDA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKMBKDMOPDA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FKMBKDMOPDA PBJIFLLLIHI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FKMBKDMOPDA CCPFNEJPEPE)
	{
		return ((::FKMBKDMOPDA(*)(::FlatBuffers::ByteBuffer*, ::FKMBKDMOPDA))((::PBYTE)hIl2Cpp + FKMBKDMOPDA_PBJIFLLLIHI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IFNHGJHCFKA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IFNHGJHCFKA&))((::PBYTE)hIl2Cpp + FKMBKDMOPDA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::FKMBKDMOPDA PBJIFLLLIHI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FKMBKDMOPDA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FKMBKDMOPDA_PBJIFLLLIHI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::FKMBKDMOPDA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FKMBKDMOPDA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FKMBKDMOPDA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IFNHGJHCFKA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IFNHGJHCFKA&, ::System::Int32&))((::PBYTE)hIl2Cpp + FKMBKDMOPDA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKMBKDMOPDA_IGEMJOIFLJN_OFFSET))(this);
	}
};
