#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OOFIDENDAHP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HKINMPPMIKM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HKINMPPMIKM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HKINMPPMIKM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8521E0)
#define HKINMPPMIKM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HKINMPPMIKM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8521D0)
#define HKINMPPMIKM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x852220)
#define HKINMPPMIKM_JOGLKIOKHDN_1_OFFSET UNITYSDK_OFFSET(0x188FBA80)
#define HKINMPPMIKM_JOGLKIOKHDN_OFFSET UNITYSDK_OFFSET(0x188FBA10)
#define HKINMPPMIKM___INIT_OFFSET UNITYSDK_OFFSET(0x8521B0)

inline static constexpr unsigned int HKINMPPMIKM_TypeDefinitionIndex = 15109;

struct alignas(8) HKINMPPMIKM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKINMPPMIKM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HKINMPPMIKM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HKINMPPMIKM JOGLKIOKHDN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HKINMPPMIKM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HKINMPPMIKM_JOGLKIOKHDN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKINMPPMIKM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::HKINMPPMIKM JOGLKIOKHDN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HKINMPPMIKM CCPFNEJPEPE)
	{
		return ((::HKINMPPMIKM(*)(::FlatBuffers::ByteBuffer*, ::HKINMPPMIKM))((::PBYTE)hIl2Cpp + HKINMPPMIKM_JOGLKIOKHDN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OOFIDENDAHP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OOFIDENDAHP&, ::System::Int32&))((::PBYTE)hIl2Cpp + HKINMPPMIKM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OOFIDENDAHP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OOFIDENDAHP&))((::PBYTE)hIl2Cpp + HKINMPPMIKM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::HKINMPPMIKM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HKINMPPMIKM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HKINMPPMIKM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKINMPPMIKM_IGEMJOIFLJN_OFFSET))(this);
	}
};
