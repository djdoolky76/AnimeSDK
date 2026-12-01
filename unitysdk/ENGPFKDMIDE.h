#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OBGLMGLNFOL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ENGPFKDMIDE_EBACFIKBAOF_1_OFFSET UNITYSDK_OFFSET(0x190CCEE0)
#define ENGPFKDMIDE_EBACFIKBAOF_OFFSET UNITYSDK_OFFSET(0x190CCE70)
#define ENGPFKDMIDE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ENGPFKDMIDE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ENGPFKDMIDE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86C160)
#define ENGPFKDMIDE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ENGPFKDMIDE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86C1A0)
#define ENGPFKDMIDE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86C1B0)
#define ENGPFKDMIDE___INIT_OFFSET UNITYSDK_OFFSET(0x86C140)

inline static constexpr unsigned int ENGPFKDMIDE_TypeDefinitionIndex = 10706;

struct alignas(8) ENGPFKDMIDE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENGPFKDMIDE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENGPFKDMIDE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OBGLMGLNFOL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OBGLMGLNFOL&))((::PBYTE)hIl2Cpp + ENGPFKDMIDE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::ENGPFKDMIDE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ENGPFKDMIDE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENGPFKDMIDE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OBGLMGLNFOL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OBGLMGLNFOL&, ::System::Int32&))((::PBYTE)hIl2Cpp + ENGPFKDMIDE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENGPFKDMIDE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::ENGPFKDMIDE EBACFIKBAOF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ENGPFKDMIDE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENGPFKDMIDE_EBACFIKBAOF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::ENGPFKDMIDE EBACFIKBAOF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ENGPFKDMIDE CCPFNEJPEPE)
	{
		return ((::ENGPFKDMIDE(*)(::FlatBuffers::ByteBuffer*, ::ENGPFKDMIDE))((::PBYTE)hIl2Cpp + ENGPFKDMIDE_EBACFIKBAOF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENGPFKDMIDE_IGEMJOIFLJN_OFFSET))(this);
	}
};
