#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CEKIEFEJKIP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OJOJCACDMLH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OJOJCACDMLH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OJOJCACDMLH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A2AE0)
#define OJOJCACDMLH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OJOJCACDMLH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A2AD0)
#define OJOJCACDMLH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A2AC0)
#define OJOJCACDMLH_OJJIIOFDEOC_1_OFFSET UNITYSDK_OFFSET(0x1D9137C0)
#define OJOJCACDMLH_OJJIIOFDEOC_OFFSET UNITYSDK_OFFSET(0x1D913750)
#define OJOJCACDMLH___INIT_OFFSET UNITYSDK_OFFSET(0x8A2AA0)

inline static constexpr unsigned int OJOJCACDMLH_TypeDefinitionIndex = 9334;

struct alignas(8) OJOJCACDMLH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOJCACDMLH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OJOJCACDMLH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CEKIEFEJKIP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CEKIEFEJKIP&))((::PBYTE)hIl2Cpp + OJOJCACDMLH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOJCACDMLH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::OJOJCACDMLH OJJIIOFDEOC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OJOJCACDMLH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OJOJCACDMLH_OJJIIOFDEOC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CEKIEFEJKIP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CEKIEFEJKIP&, ::System::Int32&))((::PBYTE)hIl2Cpp + OJOJCACDMLH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::OJOJCACDMLH OJJIIOFDEOC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OJOJCACDMLH CCPFNEJPEPE)
	{
		return ((::OJOJCACDMLH(*)(::FlatBuffers::ByteBuffer*, ::OJOJCACDMLH))((::PBYTE)hIl2Cpp + OJOJCACDMLH_OJJIIOFDEOC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::OJOJCACDMLH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OJOJCACDMLH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OJOJCACDMLH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOJCACDMLH_ELHEGLOJKPK_OFFSET))(this);
	}
};
