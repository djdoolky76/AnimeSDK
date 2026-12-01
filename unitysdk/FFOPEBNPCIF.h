#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HEPHGEALBML.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FFOPEBNPCIF_AGHCIFBIFII_1_OFFSET UNITYSDK_OFFSET(0x1935F420)
#define FFOPEBNPCIF_AGHCIFBIFII_OFFSET UNITYSDK_OFFSET(0x1935F180)
#define FFOPEBNPCIF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FFOPEBNPCIF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FFOPEBNPCIF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86F520)
#define FFOPEBNPCIF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FFOPEBNPCIF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86F510)
#define FFOPEBNPCIF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86F500)
#define FFOPEBNPCIF___INIT_OFFSET UNITYSDK_OFFSET(0x86F4E0)

inline static constexpr unsigned int FFOPEBNPCIF_TypeDefinitionIndex = 16442;

struct alignas(8) FFOPEBNPCIF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFOPEBNPCIF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFOPEBNPCIF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFOPEBNPCIF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FFOPEBNPCIF AGHCIFBIFII(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FFOPEBNPCIF CCPFNEJPEPE)
	{
		return ((::FFOPEBNPCIF(*)(::FlatBuffers::ByteBuffer*, ::FFOPEBNPCIF))((::PBYTE)hIl2Cpp + FFOPEBNPCIF_AGHCIFBIFII_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HEPHGEALBML& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HEPHGEALBML&, ::System::Int32&))((::PBYTE)hIl2Cpp + FFOPEBNPCIF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFOPEBNPCIF_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HEPHGEALBML& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HEPHGEALBML&))((::PBYTE)hIl2Cpp + FFOPEBNPCIF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::FFOPEBNPCIF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FFOPEBNPCIF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFOPEBNPCIF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FFOPEBNPCIF AGHCIFBIFII_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FFOPEBNPCIF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFOPEBNPCIF_AGHCIFBIFII_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
