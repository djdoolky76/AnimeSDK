#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HPGBIFKCPGH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DLMFENAIBLA_CNHCHPAMEJG_1_OFFSET UNITYSDK_OFFSET(0x190C1900)
#define DLMFENAIBLA_CNHCHPAMEJG_OFFSET UNITYSDK_OFFSET(0x190C1800)
#define DLMFENAIBLA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DLMFENAIBLA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DLMFENAIBLA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86BDB0)
#define DLMFENAIBLA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DLMFENAIBLA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86BD90)
#define DLMFENAIBLA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86BDA0)
#define DLMFENAIBLA___INIT_OFFSET UNITYSDK_OFFSET(0x86BD70)

inline static constexpr unsigned int DLMFENAIBLA_TypeDefinitionIndex = 16249;

struct alignas(8) DLMFENAIBLA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMFENAIBLA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLMFENAIBLA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HPGBIFKCPGH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HPGBIFKCPGH&, ::System::Int32&))((::PBYTE)hIl2Cpp + DLMFENAIBLA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::DLMFENAIBLA CNHCHPAMEJG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DLMFENAIBLA CCPFNEJPEPE)
	{
		return ((::DLMFENAIBLA(*)(::FlatBuffers::ByteBuffer*, ::DLMFENAIBLA))((::PBYTE)hIl2Cpp + DLMFENAIBLA_CNHCHPAMEJG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMFENAIBLA_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMFENAIBLA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::DLMFENAIBLA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DLMFENAIBLA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLMFENAIBLA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DLMFENAIBLA CNHCHPAMEJG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DLMFENAIBLA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLMFENAIBLA_CNHCHPAMEJG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HPGBIFKCPGH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HPGBIFKCPGH&))((::PBYTE)hIl2Cpp + DLMFENAIBLA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
