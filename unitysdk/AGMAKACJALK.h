#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NFJEDLEPLJO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AGMAKACJALK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AGMAKACJALK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AGMAKACJALK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x813A80)
#define AGMAKACJALK_FMGPIKNDJPB_1_OFFSET UNITYSDK_OFFSET(0x16CD4D60)
#define AGMAKACJALK_FMGPIKNDJPB_OFFSET UNITYSDK_OFFSET(0x16CD4CF0)
#define AGMAKACJALK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AGMAKACJALK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x813A70)
#define AGMAKACJALK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x813AC0)
#define AGMAKACJALK___INIT_OFFSET UNITYSDK_OFFSET(0x813A50)

inline static constexpr unsigned int AGMAKACJALK_TypeDefinitionIndex = 10255;

struct alignas(8) AGMAKACJALK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGMAKACJALK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGMAKACJALK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NFJEDLEPLJO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NFJEDLEPLJO&))((::PBYTE)hIl2Cpp + AGMAKACJALK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::AGMAKACJALK FMGPIKNDJPB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AGMAKACJALK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGMAKACJALK_FMGPIKNDJPB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NFJEDLEPLJO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NFJEDLEPLJO&, ::System::Int32&))((::PBYTE)hIl2Cpp + AGMAKACJALK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::AGMAKACJALK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AGMAKACJALK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGMAKACJALK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGMAKACJALK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::AGMAKACJALK FMGPIKNDJPB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AGMAKACJALK CCPFNEJPEPE)
	{
		return ((::AGMAKACJALK(*)(::FlatBuffers::ByteBuffer*, ::AGMAKACJALK))((::PBYTE)hIl2Cpp + AGMAKACJALK_FMGPIKNDJPB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGMAKACJALK_IGEMJOIFLJN_OFFSET))(this);
	}
};
