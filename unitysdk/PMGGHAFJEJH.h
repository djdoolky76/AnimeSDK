#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OGGLNNGDKKE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PMGGHAFJEJH_EFDKGBGHFGC_1_OFFSET UNITYSDK_OFFSET(0x18C6AE70)
#define PMGGHAFJEJH_EFDKGBGHFGC_OFFSET UNITYSDK_OFFSET(0x18C6AE00)
#define PMGGHAFJEJH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PMGGHAFJEJH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PMGGHAFJEJH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x858DA0)
#define PMGGHAFJEJH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PMGGHAFJEJH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x858DE0)
#define PMGGHAFJEJH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x858D90)
#define PMGGHAFJEJH___INIT_OFFSET UNITYSDK_OFFSET(0x858D70)

inline static constexpr unsigned int PMGGHAFJEJH_TypeDefinitionIndex = 14013;

struct alignas(8) PMGGHAFJEJH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGGHAFJEJH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PMGGHAFJEJH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PMGGHAFJEJH EFDKGBGHFGC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PMGGHAFJEJH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PMGGHAFJEJH_EFDKGBGHFGC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::PMGGHAFJEJH EFDKGBGHFGC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PMGGHAFJEJH CCPFNEJPEPE)
	{
		return ((::PMGGHAFJEJH(*)(::FlatBuffers::ByteBuffer*, ::PMGGHAFJEJH))((::PBYTE)hIl2Cpp + PMGGHAFJEJH_EFDKGBGHFGC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGGHAFJEJH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::PMGGHAFJEJH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PMGGHAFJEJH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PMGGHAFJEJH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OGGLNNGDKKE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OGGLNNGDKKE&, ::System::Int32&))((::PBYTE)hIl2Cpp + PMGGHAFJEJH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGGHAFJEJH_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OGGLNNGDKKE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OGGLNNGDKKE&))((::PBYTE)hIl2Cpp + PMGGHAFJEJH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
