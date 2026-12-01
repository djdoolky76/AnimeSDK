#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KBFIOHLCNOD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KIIGPHGLHJM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KIIGPHGLHJM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KIIGPHGLHJM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8571C0)
#define KIIGPHGLHJM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KIIGPHGLHJM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x857200)
#define KIIGPHGLHJM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x857210)
#define KIIGPHGLHJM_LMAOMKDLGGA_1_OFFSET UNITYSDK_OFFSET(0x18C2E390)
#define KIIGPHGLHJM_LMAOMKDLGGA_OFFSET UNITYSDK_OFFSET(0x18C2E320)
#define KIIGPHGLHJM___INIT_OFFSET UNITYSDK_OFFSET(0x8571A0)

inline static constexpr unsigned int KIIGPHGLHJM_TypeDefinitionIndex = 11288;

struct alignas(8) KIIGPHGLHJM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIIGPHGLHJM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KIIGPHGLHJM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIIGPHGLHJM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::KIIGPHGLHJM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KIIGPHGLHJM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KIIGPHGLHJM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KBFIOHLCNOD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KBFIOHLCNOD&))((::PBYTE)hIl2Cpp + KIIGPHGLHJM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::KIIGPHGLHJM LMAOMKDLGGA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KIIGPHGLHJM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KIIGPHGLHJM_LMAOMKDLGGA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::KIIGPHGLHJM LMAOMKDLGGA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KIIGPHGLHJM CCPFNEJPEPE)
	{
		return ((::KIIGPHGLHJM(*)(::FlatBuffers::ByteBuffer*, ::KIIGPHGLHJM))((::PBYTE)hIl2Cpp + KIIGPHGLHJM_LMAOMKDLGGA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KBFIOHLCNOD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KBFIOHLCNOD&, ::System::Int32&))((::PBYTE)hIl2Cpp + KIIGPHGLHJM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIIGPHGLHJM_IGEMJOIFLJN_OFFSET))(this);
	}
};
