#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FKOCMAKCHOF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PJFDGFOKGCD_CHHDOLEIKJC_1_OFFSET UNITYSDK_OFFSET(0x1EDC5720)
#define PJFDGFOKGCD_CHHDOLEIKJC_OFFSET UNITYSDK_OFFSET(0x1EDC56B0)
#define PJFDGFOKGCD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PJFDGFOKGCD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PJFDGFOKGCD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x93D7D0)
#define PJFDGFOKGCD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PJFDGFOKGCD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x93D820)
#define PJFDGFOKGCD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x93D810)
#define PJFDGFOKGCD___INIT_OFFSET UNITYSDK_OFFSET(0x93D7B0)

inline static constexpr unsigned int PJFDGFOKGCD_TypeDefinitionIndex = 14439;

struct alignas(8) PJFDGFOKGCD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJFDGFOKGCD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PJFDGFOKGCD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PJFDGFOKGCD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PJFDGFOKGCD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PJFDGFOKGCD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJFDGFOKGCD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::PJFDGFOKGCD CHHDOLEIKJC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PJFDGFOKGCD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PJFDGFOKGCD_CHHDOLEIKJC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJFDGFOKGCD_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FKOCMAKCHOF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FKOCMAKCHOF&, ::System::Int32&))((::PBYTE)hIl2Cpp + PJFDGFOKGCD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::PJFDGFOKGCD CHHDOLEIKJC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PJFDGFOKGCD CCPFNEJPEPE)
	{
		return ((::PJFDGFOKGCD(*)(::FlatBuffers::ByteBuffer*, ::PJFDGFOKGCD))((::PBYTE)hIl2Cpp + PJFDGFOKGCD_CHHDOLEIKJC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FKOCMAKCHOF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FKOCMAKCHOF&))((::PBYTE)hIl2Cpp + PJFDGFOKGCD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
