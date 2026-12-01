#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PPOHBLCMJJP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FIMEMCEFAAE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FIMEMCEFAAE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FIMEMCEFAAE_FCANKIGPMHD_1_OFFSET UNITYSDK_OFFSET(0x158938C0)
#define FIMEMCEFAAE_FCANKIGPMHD_OFFSET UNITYSDK_OFFSET(0x15893850)
#define FIMEMCEFAAE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7E2360)
#define FIMEMCEFAAE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FIMEMCEFAAE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7E2350)
#define FIMEMCEFAAE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7E23A0)
#define FIMEMCEFAAE___INIT_OFFSET UNITYSDK_OFFSET(0x7E2330)

inline static constexpr unsigned int FIMEMCEFAAE_TypeDefinitionIndex = 10273;

struct alignas(8) FIMEMCEFAAE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIMEMCEFAAE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FIMEMCEFAAE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PPOHBLCMJJP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PPOHBLCMJJP&, ::System::Int32&))((::PBYTE)hIl2Cpp + FIMEMCEFAAE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::FIMEMCEFAAE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FIMEMCEFAAE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FIMEMCEFAAE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FIMEMCEFAAE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FIMEMCEFAAE FCANKIGPMHD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FIMEMCEFAAE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FIMEMCEFAAE_FCANKIGPMHD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::FIMEMCEFAAE FCANKIGPMHD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FIMEMCEFAAE CCPFNEJPEPE)
	{
		return ((::FIMEMCEFAAE(*)(::FlatBuffers::ByteBuffer*, ::FIMEMCEFAAE))((::PBYTE)hIl2Cpp + FIMEMCEFAAE_FCANKIGPMHD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PPOHBLCMJJP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PPOHBLCMJJP&))((::PBYTE)hIl2Cpp + FIMEMCEFAAE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIMEMCEFAAE_IGEMJOIFLJN_OFFSET))(this);
	}
};
