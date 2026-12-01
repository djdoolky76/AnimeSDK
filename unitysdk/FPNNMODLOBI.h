#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IDPFLOCLNIJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FPNNMODLOBI_BMCOPHDNBBA_1_OFFSET UNITYSDK_OFFSET(0x158978F0)
#define FPNNMODLOBI_BMCOPHDNBBA_OFFSET UNITYSDK_OFFSET(0x15897750)
#define FPNNMODLOBI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FPNNMODLOBI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FPNNMODLOBI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7E2610)
#define FPNNMODLOBI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FPNNMODLOBI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7E2650)
#define FPNNMODLOBI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7E2600)
#define FPNNMODLOBI___INIT_OFFSET UNITYSDK_OFFSET(0x7E25E0)

inline static constexpr unsigned int FPNNMODLOBI_TypeDefinitionIndex = 16030;

struct alignas(8) FPNNMODLOBI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPNNMODLOBI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FPNNMODLOBI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FPNNMODLOBI BMCOPHDNBBA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FPNNMODLOBI CCPFNEJPEPE)
	{
		return ((::FPNNMODLOBI(*)(::FlatBuffers::ByteBuffer*, ::FPNNMODLOBI))((::PBYTE)hIl2Cpp + FPNNMODLOBI_BMCOPHDNBBA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPNNMODLOBI_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPNNMODLOBI_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IDPFLOCLNIJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IDPFLOCLNIJ&))((::PBYTE)hIl2Cpp + FPNNMODLOBI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::FPNNMODLOBI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FPNNMODLOBI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FPNNMODLOBI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FPNNMODLOBI BMCOPHDNBBA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FPNNMODLOBI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FPNNMODLOBI_BMCOPHDNBBA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IDPFLOCLNIJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IDPFLOCLNIJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + FPNNMODLOBI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
