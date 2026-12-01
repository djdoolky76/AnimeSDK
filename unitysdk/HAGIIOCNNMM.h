#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LMPPMHNNFEF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HAGIIOCNNMM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HAGIIOCNNMM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HAGIIOCNNMM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x851E80)
#define HAGIIOCNNMM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HAGIIOCNNMM_HJEFIFEOECB_1_OFFSET UNITYSDK_OFFSET(0x188F1710)
#define HAGIIOCNNMM_HJEFIFEOECB_OFFSET UNITYSDK_OFFSET(0x188F16A0)
#define HAGIIOCNNMM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x851ED0)
#define HAGIIOCNNMM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x851EC0)
#define HAGIIOCNNMM___INIT_OFFSET UNITYSDK_OFFSET(0x851E60)

inline static constexpr unsigned int HAGIIOCNNMM_TypeDefinitionIndex = 17196;

struct alignas(8) HAGIIOCNNMM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGIIOCNNMM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HAGIIOCNNMM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LMPPMHNNFEF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LMPPMHNNFEF&))((::PBYTE)hIl2Cpp + HAGIIOCNNMM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGIIOCNNMM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::HAGIIOCNNMM HJEFIFEOECB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HAGIIOCNNMM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HAGIIOCNNMM_HJEFIFEOECB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::HAGIIOCNNMM HJEFIFEOECB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HAGIIOCNNMM CCPFNEJPEPE)
	{
		return ((::HAGIIOCNNMM(*)(::FlatBuffers::ByteBuffer*, ::HAGIIOCNNMM))((::PBYTE)hIl2Cpp + HAGIIOCNNMM_HJEFIFEOECB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::HAGIIOCNNMM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HAGIIOCNNMM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HAGIIOCNNMM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGIIOCNNMM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LMPPMHNNFEF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LMPPMHNNFEF&, ::System::Int32&))((::PBYTE)hIl2Cpp + HAGIIOCNNMM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
