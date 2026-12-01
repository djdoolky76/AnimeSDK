#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JMABKLPBHJJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DPHNLJNNKCO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DPHNLJNNKCO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DPHNLJNNKCO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x815320)
#define DPHNLJNNKCO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DPHNLJNNKCO_HBHLEGIEMAB_1_OFFSET UNITYSDK_OFFSET(0x16D07060)
#define DPHNLJNNKCO_HBHLEGIEMAB_OFFSET UNITYSDK_OFFSET(0x16D06FF0)
#define DPHNLJNNKCO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x815360)
#define DPHNLJNNKCO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x815310)
#define DPHNLJNNKCO___INIT_OFFSET UNITYSDK_OFFSET(0x8152F0)

inline static constexpr unsigned int DPHNLJNNKCO_TypeDefinitionIndex = 12915;

struct alignas(8) DPHNLJNNKCO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPHNLJNNKCO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPHNLJNNKCO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPHNLJNNKCO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JMABKLPBHJJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JMABKLPBHJJ&))((::PBYTE)hIl2Cpp + DPHNLJNNKCO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPHNLJNNKCO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::DPHNLJNNKCO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DPHNLJNNKCO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPHNLJNNKCO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DPHNLJNNKCO HBHLEGIEMAB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DPHNLJNNKCO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPHNLJNNKCO_HBHLEGIEMAB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JMABKLPBHJJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JMABKLPBHJJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + DPHNLJNNKCO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::DPHNLJNNKCO HBHLEGIEMAB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DPHNLJNNKCO CCPFNEJPEPE)
	{
		return ((::DPHNLJNNKCO(*)(::FlatBuffers::ByteBuffer*, ::DPHNLJNNKCO))((::PBYTE)hIl2Cpp + DPHNLJNNKCO_HBHLEGIEMAB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
