#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KPBPNCKIJCD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IBJFMAEPFJG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IBJFMAEPFJG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IBJFMAEPFJG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82D1E0)
#define IBJFMAEPFJG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IBJFMAEPFJG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82D1D0)
#define IBJFMAEPFJG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82D1C0)
#define IBJFMAEPFJG_OOKEJMKMABN_1_OFFSET UNITYSDK_OFFSET(0x17816F90)
#define IBJFMAEPFJG_OOKEJMKMABN_OFFSET UNITYSDK_OFFSET(0x17816F20)
#define IBJFMAEPFJG___INIT_OFFSET UNITYSDK_OFFSET(0x82D1A0)

inline static constexpr unsigned int IBJFMAEPFJG_TypeDefinitionIndex = 11904;

struct alignas(8) IBJFMAEPFJG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBJFMAEPFJG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBJFMAEPFJG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBJFMAEPFJG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::IBJFMAEPFJG OOKEJMKMABN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IBJFMAEPFJG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBJFMAEPFJG_OOKEJMKMABN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KPBPNCKIJCD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KPBPNCKIJCD&, ::System::Int32&))((::PBYTE)hIl2Cpp + IBJFMAEPFJG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::IBJFMAEPFJG OOKEJMKMABN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IBJFMAEPFJG CCPFNEJPEPE)
	{
		return ((::IBJFMAEPFJG(*)(::FlatBuffers::ByteBuffer*, ::IBJFMAEPFJG))((::PBYTE)hIl2Cpp + IBJFMAEPFJG_OOKEJMKMABN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBJFMAEPFJG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::IBJFMAEPFJG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IBJFMAEPFJG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBJFMAEPFJG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KPBPNCKIJCD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KPBPNCKIJCD&))((::PBYTE)hIl2Cpp + IBJFMAEPFJG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
