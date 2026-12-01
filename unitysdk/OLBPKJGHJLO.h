#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KPGBBJAOGLH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OLBPKJGHJLO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OLBPKJGHJLO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OLBPKJGHJLO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x966FE0)
#define OLBPKJGHJLO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OLBPKJGHJLO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x966FC0)
#define OLBPKJGHJLO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x966FD0)
#define OLBPKJGHJLO_JIBNIGNCBEP_1_OFFSET UNITYSDK_OFFSET(0x1F72D070)
#define OLBPKJGHJLO_JIBNIGNCBEP_OFFSET UNITYSDK_OFFSET(0x1F72D000)
#define OLBPKJGHJLO___INIT_OFFSET UNITYSDK_OFFSET(0x966FA0)

inline static constexpr unsigned int OLBPKJGHJLO_TypeDefinitionIndex = 9688;

struct alignas(8) OLBPKJGHJLO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLBPKJGHJLO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLBPKJGHJLO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KPGBBJAOGLH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KPGBBJAOGLH&))((::PBYTE)hIl2Cpp + OLBPKJGHJLO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::OLBPKJGHJLO JIBNIGNCBEP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OLBPKJGHJLO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLBPKJGHJLO_JIBNIGNCBEP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLBPKJGHJLO_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KPGBBJAOGLH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KPGBBJAOGLH&, ::System::Int32&))((::PBYTE)hIl2Cpp + OLBPKJGHJLO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLBPKJGHJLO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::OLBPKJGHJLO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OLBPKJGHJLO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLBPKJGHJLO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OLBPKJGHJLO JIBNIGNCBEP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OLBPKJGHJLO CCPFNEJPEPE)
	{
		return ((::OLBPKJGHJLO(*)(::FlatBuffers::ByteBuffer*, ::OLBPKJGHJLO))((::PBYTE)hIl2Cpp + OLBPKJGHJLO_JIBNIGNCBEP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
