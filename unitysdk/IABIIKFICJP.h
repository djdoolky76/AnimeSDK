#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HGIKPDJKJJP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IABIIKFICJP_DMAODJBDJKF_1_OFFSET UNITYSDK_OFFSET(0x18D40540)
#define IABIIKFICJP_DMAODJBDJKF_OFFSET UNITYSDK_OFFSET(0x18D403A0)
#define IABIIKFICJP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IABIIKFICJP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IABIIKFICJP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x85C990)
#define IABIIKFICJP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IABIIKFICJP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x85C9E0)
#define IABIIKFICJP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x85C9D0)
#define IABIIKFICJP___INIT_OFFSET UNITYSDK_OFFSET(0x85C970)

inline static constexpr unsigned int IABIIKFICJP_TypeDefinitionIndex = 17294;

struct alignas(8) IABIIKFICJP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IABIIKFICJP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IABIIKFICJP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IABIIKFICJP DMAODJBDJKF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IABIIKFICJP CCPFNEJPEPE)
	{
		return ((::IABIIKFICJP(*)(::FlatBuffers::ByteBuffer*, ::IABIIKFICJP))((::PBYTE)hIl2Cpp + IABIIKFICJP_DMAODJBDJKF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IABIIKFICJP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::IABIIKFICJP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IABIIKFICJP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IABIIKFICJP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HGIKPDJKJJP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HGIKPDJKJJP&))((::PBYTE)hIl2Cpp + IABIIKFICJP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IABIIKFICJP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::IABIIKFICJP DMAODJBDJKF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IABIIKFICJP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IABIIKFICJP_DMAODJBDJKF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HGIKPDJKJJP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HGIKPDJKJJP&, ::System::Int32&))((::PBYTE)hIl2Cpp + IABIIKFICJP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
