#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NDMAFKFPGOC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CMJPBNBNEEP_EDCGECJALLI_1_OFFSET UNITYSDK_OFFSET(0x190B5700)
#define CMJPBNBNEEP_EDCGECJALLI_OFFSET UNITYSDK_OFFSET(0x190B5690)
#define CMJPBNBNEEP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CMJPBNBNEEP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CMJPBNBNEEP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86B680)
#define CMJPBNBNEEP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CMJPBNBNEEP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86B6C0)
#define CMJPBNBNEEP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86B6D0)
#define CMJPBNBNEEP___INIT_OFFSET UNITYSDK_OFFSET(0x86B660)

inline static constexpr unsigned int CMJPBNBNEEP_TypeDefinitionIndex = 10518;

struct alignas(8) CMJPBNBNEEP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMJPBNBNEEP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CMJPBNBNEEP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::CMJPBNBNEEP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CMJPBNBNEEP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CMJPBNBNEEP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CMJPBNBNEEP EDCGECJALLI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CMJPBNBNEEP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CMJPBNBNEEP_EDCGECJALLI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NDMAFKFPGOC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NDMAFKFPGOC&))((::PBYTE)hIl2Cpp + CMJPBNBNEEP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::CMJPBNBNEEP EDCGECJALLI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CMJPBNBNEEP CCPFNEJPEPE)
	{
		return ((::CMJPBNBNEEP(*)(::FlatBuffers::ByteBuffer*, ::CMJPBNBNEEP))((::PBYTE)hIl2Cpp + CMJPBNBNEEP_EDCGECJALLI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMJPBNBNEEP_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NDMAFKFPGOC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NDMAFKFPGOC&, ::System::Int32&))((::PBYTE)hIl2Cpp + CMJPBNBNEEP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMJPBNBNEEP_IGEMJOIFLJN_OFFSET))(this);
	}
};
