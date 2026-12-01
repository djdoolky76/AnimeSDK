#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EFBIDDJLMKH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BJMAMBKOFFO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BJMAMBKOFFO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BJMAMBKOFFO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x830B20)
#define BJMAMBKOFFO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BJMAMBKOFFO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x830B70)
#define BJMAMBKOFFO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x830B60)
#define BJMAMBKOFFO_LMIIHNLBODK_1_OFFSET UNITYSDK_OFFSET(0x179626C0)
#define BJMAMBKOFFO_LMIIHNLBODK_OFFSET UNITYSDK_OFFSET(0x17962520)
#define BJMAMBKOFFO___INIT_OFFSET UNITYSDK_OFFSET(0x830B00)

inline static constexpr unsigned int BJMAMBKOFFO_TypeDefinitionIndex = 13445;

struct alignas(8) BJMAMBKOFFO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJMAMBKOFFO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BJMAMBKOFFO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::BJMAMBKOFFO LMIIHNLBODK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BJMAMBKOFFO CCPFNEJPEPE)
	{
		return ((::BJMAMBKOFFO(*)(::FlatBuffers::ByteBuffer*, ::BJMAMBKOFFO))((::PBYTE)hIl2Cpp + BJMAMBKOFFO_LMIIHNLBODK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::BJMAMBKOFFO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BJMAMBKOFFO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BJMAMBKOFFO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EFBIDDJLMKH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EFBIDDJLMKH&))((::PBYTE)hIl2Cpp + BJMAMBKOFFO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJMAMBKOFFO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::BJMAMBKOFFO LMIIHNLBODK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BJMAMBKOFFO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BJMAMBKOFFO_LMIIHNLBODK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJMAMBKOFFO_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EFBIDDJLMKH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EFBIDDJLMKH&, ::System::Int32&))((::PBYTE)hIl2Cpp + BJMAMBKOFFO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
