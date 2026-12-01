#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NHBOOKAFCJF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JHEBKMJADJF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JHEBKMJADJF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JHEBKMJADJF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82D960)
#define JHEBKMJADJF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JHEBKMJADJF_HLONMIPDJAP_1_OFFSET UNITYSDK_OFFSET(0x178237B0)
#define JHEBKMJADJF_HLONMIPDJAP_OFFSET UNITYSDK_OFFSET(0x178234B0)
#define JHEBKMJADJF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82D950)
#define JHEBKMJADJF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82D940)
#define JHEBKMJADJF___INIT_OFFSET UNITYSDK_OFFSET(0x82D920)

inline static constexpr unsigned int JHEBKMJADJF_TypeDefinitionIndex = 10866;

struct alignas(8) JHEBKMJADJF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHEBKMJADJF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JHEBKMJADJF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::JHEBKMJADJF HLONMIPDJAP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JHEBKMJADJF CCPFNEJPEPE)
	{
		return ((::JHEBKMJADJF(*)(::FlatBuffers::ByteBuffer*, ::JHEBKMJADJF))((::PBYTE)hIl2Cpp + JHEBKMJADJF_HLONMIPDJAP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JHEBKMJADJF_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHEBKMJADJF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NHBOOKAFCJF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NHBOOKAFCJF&))((::PBYTE)hIl2Cpp + JHEBKMJADJF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NHBOOKAFCJF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NHBOOKAFCJF&, ::System::Int32&))((::PBYTE)hIl2Cpp + JHEBKMJADJF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::JHEBKMJADJF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JHEBKMJADJF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JHEBKMJADJF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::JHEBKMJADJF HLONMIPDJAP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JHEBKMJADJF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JHEBKMJADJF_HLONMIPDJAP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
