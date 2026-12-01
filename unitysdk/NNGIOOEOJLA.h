#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GMEICCAIHIK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NNGIOOEOJLA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NNGIOOEOJLA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NNGIOOEOJLA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x858290)
#define NNGIOOEOJLA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NNGIOOEOJLA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x858270)
#define NNGIOOEOJLA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x858280)
#define NNGIOOEOJLA_LAKAKDJFMGN_1_OFFSET UNITYSDK_OFFSET(0x18C58A70)
#define NNGIOOEOJLA_LAKAKDJFMGN_OFFSET UNITYSDK_OFFSET(0x18C58A00)
#define NNGIOOEOJLA___INIT_OFFSET UNITYSDK_OFFSET(0x858250)

inline static constexpr unsigned int NNGIOOEOJLA_TypeDefinitionIndex = 11867;

struct alignas(8) NNGIOOEOJLA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGIOOEOJLA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NNGIOOEOJLA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GMEICCAIHIK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GMEICCAIHIK&))((::PBYTE)hIl2Cpp + NNGIOOEOJLA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::NNGIOOEOJLA LAKAKDJFMGN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NNGIOOEOJLA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NNGIOOEOJLA_LAKAKDJFMGN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GMEICCAIHIK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GMEICCAIHIK&, ::System::Int32&))((::PBYTE)hIl2Cpp + NNGIOOEOJLA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGIOOEOJLA_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGIOOEOJLA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::NNGIOOEOJLA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NNGIOOEOJLA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NNGIOOEOJLA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NNGIOOEOJLA LAKAKDJFMGN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NNGIOOEOJLA CCPFNEJPEPE)
	{
		return ((::NNGIOOEOJLA(*)(::FlatBuffers::ByteBuffer*, ::NNGIOOEOJLA))((::PBYTE)hIl2Cpp + NNGIOOEOJLA_LAKAKDJFMGN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
