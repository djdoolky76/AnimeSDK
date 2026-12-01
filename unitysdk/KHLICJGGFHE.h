#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OPNKDCIBPOL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KHLICJGGFHE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KHLICJGGFHE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KHLICJGGFHE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8226C0)
#define KHLICJGGFHE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KHLICJGGFHE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x822710)
#define KHLICJGGFHE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x822700)
#define KHLICJGGFHE_LJKDPCIPECO_1_OFFSET UNITYSDK_OFFSET(0x1744F5C0)
#define KHLICJGGFHE_LJKDPCIPECO_OFFSET UNITYSDK_OFFSET(0x1744F560)
#define KHLICJGGFHE___INIT_OFFSET UNITYSDK_OFFSET(0x8226A0)

inline static constexpr unsigned int KHLICJGGFHE_TypeDefinitionIndex = 14144;

struct alignas(8) KHLICJGGFHE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHLICJGGFHE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHLICJGGFHE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::KHLICJGGFHE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KHLICJGGFHE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHLICJGGFHE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KHLICJGGFHE LJKDPCIPECO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KHLICJGGFHE CCPFNEJPEPE)
	{
		return ((::KHLICJGGFHE(*)(::FlatBuffers::ByteBuffer*, ::KHLICJGGFHE))((::PBYTE)hIl2Cpp + KHLICJGGFHE_LJKDPCIPECO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::KHLICJGGFHE LJKDPCIPECO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KHLICJGGFHE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHLICJGGFHE_LJKDPCIPECO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHLICJGGFHE_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OPNKDCIBPOL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OPNKDCIBPOL&, ::System::Int32&))((::PBYTE)hIl2Cpp + KHLICJGGFHE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KHLICJGGFHE_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OPNKDCIBPOL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OPNKDCIBPOL&))((::PBYTE)hIl2Cpp + KHLICJGGFHE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
