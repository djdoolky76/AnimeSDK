#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DHJMDBPOFEM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CAIHLNNAJMH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CAIHLNNAJMH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CAIHLNNAJMH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86B280)
#define CAIHLNNAJMH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CAIHLNNAJMH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86B2C0)
#define CAIHLNNAJMH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86B270)
#define CAIHLNNAJMH_JEGKKIKKDJF_1_OFFSET UNITYSDK_OFFSET(0x190ABB40)
#define CAIHLNNAJMH_JEGKKIKKDJF_OFFSET UNITYSDK_OFFSET(0x190ABAD0)
#define CAIHLNNAJMH___INIT_OFFSET UNITYSDK_OFFSET(0x86B250)

inline static constexpr unsigned int CAIHLNNAJMH_TypeDefinitionIndex = 11629;

struct alignas(8) CAIHLNNAJMH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLNNAJMH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CAIHLNNAJMH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DHJMDBPOFEM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DHJMDBPOFEM&))((::PBYTE)hIl2Cpp + CAIHLNNAJMH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLNNAJMH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHLNNAJMH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::CAIHLNNAJMH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CAIHLNNAJMH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CAIHLNNAJMH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CAIHLNNAJMH JEGKKIKKDJF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CAIHLNNAJMH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CAIHLNNAJMH_JEGKKIKKDJF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::CAIHLNNAJMH JEGKKIKKDJF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CAIHLNNAJMH CCPFNEJPEPE)
	{
		return ((::CAIHLNNAJMH(*)(::FlatBuffers::ByteBuffer*, ::CAIHLNNAJMH))((::PBYTE)hIl2Cpp + CAIHLNNAJMH_JEGKKIKKDJF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DHJMDBPOFEM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DHJMDBPOFEM&, ::System::Int32&))((::PBYTE)hIl2Cpp + CAIHLNNAJMH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
