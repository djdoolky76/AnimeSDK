#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ANHEEPGIIDK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define APFLFOPMPKO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define APFLFOPMPKO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define APFLFOPMPKO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D1910)
#define APFLFOPMPKO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define APFLFOPMPKO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D1960)
#define APFLFOPMPKO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D1950)
#define APFLFOPMPKO_LFHMOMOPMEP_1_OFFSET UNITYSDK_OFFSET(0x1527C9E0)
#define APFLFOPMPKO_LFHMOMOPMEP_OFFSET UNITYSDK_OFFSET(0x1527C970)
#define APFLFOPMPKO___INIT_OFFSET UNITYSDK_OFFSET(0x7D18F0)

inline static constexpr unsigned int APFLFOPMPKO_TypeDefinitionIndex = 13321;

struct alignas(8) APFLFOPMPKO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + APFLFOPMPKO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + APFLFOPMPKO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::APFLFOPMPKO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::APFLFOPMPKO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + APFLFOPMPKO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ANHEEPGIIDK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ANHEEPGIIDK&))((::PBYTE)hIl2Cpp + APFLFOPMPKO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::APFLFOPMPKO LFHMOMOPMEP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::APFLFOPMPKO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + APFLFOPMPKO_LFHMOMOPMEP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + APFLFOPMPKO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APFLFOPMPKO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::APFLFOPMPKO LFHMOMOPMEP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::APFLFOPMPKO CCPFNEJPEPE)
	{
		return ((::APFLFOPMPKO(*)(::FlatBuffers::ByteBuffer*, ::APFLFOPMPKO))((::PBYTE)hIl2Cpp + APFLFOPMPKO_LFHMOMOPMEP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ANHEEPGIIDK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ANHEEPGIIDK&, ::System::Int32&))((::PBYTE)hIl2Cpp + APFLFOPMPKO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
