#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PPFFMOHJHFE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CKMNJAMODIE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CKMNJAMODIE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CKMNJAMODIE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x831440)
#define CKMNJAMODIE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CKMNJAMODIE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x831430)
#define CKMNJAMODIE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x831480)
#define CKMNJAMODIE_JEMFBOJKNID_1_OFFSET UNITYSDK_OFFSET(0x1797A3F0)
#define CKMNJAMODIE_JEMFBOJKNID_OFFSET UNITYSDK_OFFSET(0x1797A380)
#define CKMNJAMODIE___INIT_OFFSET UNITYSDK_OFFSET(0x831410)

inline static constexpr unsigned int CKMNJAMODIE_TypeDefinitionIndex = 14055;

struct alignas(8) CKMNJAMODIE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKMNJAMODIE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CKMNJAMODIE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PPFFMOHJHFE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PPFFMOHJHFE&, ::System::Int32&))((::PBYTE)hIl2Cpp + CKMNJAMODIE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::CKMNJAMODIE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CKMNJAMODIE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CKMNJAMODIE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CKMNJAMODIE JEMFBOJKNID(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CKMNJAMODIE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CKMNJAMODIE_JEMFBOJKNID_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKMNJAMODIE_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKMNJAMODIE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::CKMNJAMODIE JEMFBOJKNID_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CKMNJAMODIE CCPFNEJPEPE)
	{
		return ((::CKMNJAMODIE(*)(::FlatBuffers::ByteBuffer*, ::CKMNJAMODIE))((::PBYTE)hIl2Cpp + CKMNJAMODIE_JEMFBOJKNID_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PPFFMOHJHFE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PPFFMOHJHFE&))((::PBYTE)hIl2Cpp + CKMNJAMODIE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
