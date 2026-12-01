#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KOLCPGGOONF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PMENIMENPHA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PMENIMENPHA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PMENIMENPHA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x858D10)
#define PMENIMENPHA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PMENIMENPHA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x858D00)
#define PMENIMENPHA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x858CF0)
#define PMENIMENPHA_PFBLHJNGJDC_1_OFFSET UNITYSDK_OFFSET(0x18C6A1B0)
#define PMENIMENPHA_PFBLHJNGJDC_OFFSET UNITYSDK_OFFSET(0x18C6A140)
#define PMENIMENPHA___INIT_OFFSET UNITYSDK_OFFSET(0x858CD0)

inline static constexpr unsigned int PMENIMENPHA_TypeDefinitionIndex = 15604;

struct alignas(8) PMENIMENPHA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMENIMENPHA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PMENIMENPHA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMENIMENPHA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::PMENIMENPHA PFBLHJNGJDC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PMENIMENPHA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PMENIMENPHA_PFBLHJNGJDC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMENIMENPHA_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KOLCPGGOONF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KOLCPGGOONF&, ::System::Int32&))((::PBYTE)hIl2Cpp + PMENIMENPHA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KOLCPGGOONF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KOLCPGGOONF&))((::PBYTE)hIl2Cpp + PMENIMENPHA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::PMENIMENPHA PFBLHJNGJDC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PMENIMENPHA CCPFNEJPEPE)
	{
		return ((::PMENIMENPHA(*)(::FlatBuffers::ByteBuffer*, ::PMENIMENPHA))((::PBYTE)hIl2Cpp + PMENIMENPHA_PFBLHJNGJDC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::PMENIMENPHA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PMENIMENPHA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PMENIMENPHA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
