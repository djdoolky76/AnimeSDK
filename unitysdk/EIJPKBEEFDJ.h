#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MOGIKMDHDCI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EIJPKBEEFDJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EIJPKBEEFDJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EIJPKBEEFDJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7AB9C0)
#define EIJPKBEEFDJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EIJPKBEEFDJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7AB9B0)
#define EIJPKBEEFDJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7AB9A0)
#define EIJPKBEEFDJ_PGGIPGEHONH_1_OFFSET UNITYSDK_OFFSET(0x145AC260)
#define EIJPKBEEFDJ_PGGIPGEHONH_OFFSET UNITYSDK_OFFSET(0x145AC200)
#define EIJPKBEEFDJ___INIT_OFFSET UNITYSDK_OFFSET(0x7AB980)

inline static constexpr unsigned int EIJPKBEEFDJ_TypeDefinitionIndex = 12987;

struct alignas(8) EIJPKBEEFDJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIJPKBEEFDJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EIJPKBEEFDJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIJPKBEEFDJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EIJPKBEEFDJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MOGIKMDHDCI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MOGIKMDHDCI&, ::System::Int32&))((::PBYTE)hIl2Cpp + EIJPKBEEFDJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::EIJPKBEEFDJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EIJPKBEEFDJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EIJPKBEEFDJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::EIJPKBEEFDJ PGGIPGEHONH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EIJPKBEEFDJ CCPFNEJPEPE)
	{
		return ((::EIJPKBEEFDJ(*)(::FlatBuffers::ByteBuffer*, ::EIJPKBEEFDJ))((::PBYTE)hIl2Cpp + EIJPKBEEFDJ_PGGIPGEHONH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::EIJPKBEEFDJ PGGIPGEHONH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EIJPKBEEFDJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EIJPKBEEFDJ_PGGIPGEHONH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MOGIKMDHDCI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MOGIKMDHDCI&))((::PBYTE)hIl2Cpp + EIJPKBEEFDJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
