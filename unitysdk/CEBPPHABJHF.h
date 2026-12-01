#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MOENGAFGJCH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CEBPPHABJHF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CEBPPHABJHF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CEBPPHABJHF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84EB50)
#define CEBPPHABJHF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CEBPPHABJHF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84EB90)
#define CEBPPHABJHF_KENBKPGIMEH_1_OFFSET UNITYSDK_OFFSET(0x18601C80)
#define CEBPPHABJHF_KENBKPGIMEH_OFFSET UNITYSDK_OFFSET(0x18601C10)
#define CEBPPHABJHF___INIT_OFFSET UNITYSDK_OFFSET(0x84EB30)

inline static constexpr unsigned int CEBPPHABJHF_TypeDefinitionIndex = 12425;

struct alignas(8) CEBPPHABJHF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEBPPHABJHF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CEBPPHABJHF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::CEBPPHABJHF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CEBPPHABJHF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CEBPPHABJHF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEBPPHABJHF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::CEBPPHABJHF KENBKPGIMEH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CEBPPHABJHF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CEBPPHABJHF_KENBKPGIMEH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CEBPPHABJHF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::CEBPPHABJHF KENBKPGIMEH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CEBPPHABJHF CCPFNEJPEPE)
	{
		return ((::CEBPPHABJHF(*)(::FlatBuffers::ByteBuffer*, ::CEBPPHABJHF))((::PBYTE)hIl2Cpp + CEBPPHABJHF_KENBKPGIMEH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MOENGAFGJCH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MOENGAFGJCH&))((::PBYTE)hIl2Cpp + CEBPPHABJHF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
